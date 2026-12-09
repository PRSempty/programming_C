# Лабораторная 9: Git

Оценка 3:

1. Используем git status, чтобы узнать, на какой ветке нахожусь

![git status](img/image.png)

2. git log

![git log](img/image-1.png)

3. Далее создадим файл с функцией сортировки

![сортировка](img/Code_RY6FtYgFyk.png)

4. git status на данный момент

![статус](img/Code_brlIiqoom7.png)

5. Добавим файл в область и посмотрим git status

![add](img/Code_7qmgA9pjbZ.png)

6. Заккомитим файл в репо; git status

![commit](img/Code_abKPByTyKt.png)

7. Добавим комментарий в этот файл; git status

![сортировка](img/Code_lCns7r7GJT.png)

8. Добавим изменение; git status

![add](img/Code_eksJiPXl1u.png)

9. Добавим еще один комментарий

![комментарий](img/Code_7PBrtvNQAP.png)

10. Закоммитим

![alt text](img/Code_Qcz1iarJFx.png)

11. Так сейчас выглядит status и log

![status](img/Code_wEXqR5zreX.png) 

![log](img/Code_wqiXrKKRqk.png)

12. Добавим в stage, закоммитим и запушим в репо

![push](img/Code_cpt7NcvoWw.png)

ВЕТКИ

1. Создадим новую ветку mybranch

![mybranch](img/mybranch.png)

2. Переключимся на новую ветку и посмотрим статус

![on branch](img/image-2.png)

Теперь в статусе указывается новая ветка

3. Убедимся, что находимся на новой ветке

![ветка](img/image-3.png)

4. Создадим файл с моим именем, добавим и закоммитим его

![file1.txt](img/image-4.png)

![alt text](img/image-5.png)

5. Ветка указывает на новый коммит

![branch commit](img/image-6.png)

6. Переключимся на основную ветку посмотрим историю коммитов

![alt text](img/image-7.png)

Видим, что в основной ветке нет последнего коммита из новой ветки, т. к. ветки независимы

7. Создадим новый файл и закоммитим

![alt text](img/image-8.png)

8. Используя git log --oneline --graph --all увидим, что теперь у веток разные коммиты

![alt text](img/image-9.png)

9. Переключившись в ветку mybranch увидим, что нового файла здесь нет, потому что он был создан и закоммичен в другой ветке

10. Разница между двумя ветками:

![alt text](img/image-10.png)

11. Добавим отчёт в ветку mybranch, ветку mybranch на удаленный репо

![alt text](img/Code_NY4fZWcG5b.png)

![alt text](img/Code_cZWKuglFyD.png)

![alt text](img/Code_bhtHEGoEyy.png)

Оценка 4:

1. Добавим в sort.c функцию main(), в которой будет объявлен массив и вызвана функция сортировки для этого массива

![alt text](img/Code_hY7PsZ4D5K.png)

git diff:

![alt text](img/Code_HY5VuhFueA.png)

git diff --staged пустой, т. к. изменения ещё не добавленны через git add

2. Добавим sort.c в staged командой git add, после чего git diff перестанет показывать изменения в sort.c.
Это изменение будет отображаться в git diff --staged

![alt text](img/Code_DWsHSIQdMK.png)

3. Удалим число 0 из массива sort.c

![alt text](img/Code_DAghENmmov.png)

git diff:

![alt text](img/Code_G0WEaiuAVb.png)

git diff --staged:

![alt text](img/Code_6xxt7xRaHP.png)

git diff --staged не изменился потому что изменения не были добавлены в staged

4. В git status файл sort.c отображается дважды, потому что сейчас существуют две его версии: одна сохранена в staged, а вторая сделана позже на диске

![alt text](img/Code_8VoDQyjILV.png)

5. После git restore --staged sort.c, git status показывает только последнее не добавленное в staged изменение

![alt text](img/Code_Iwab8VZ8YK.png)

6. git log после add и коммита

![alt text](img/Code_zDQ6PPLdWq.png)

7. Добавим printf() в sort.c:

![alt text](img/Code_YGGwgusVlX.png) 

![alt text](img/Code_4WPF24XISm.png)

8. Запустим git restore sort.c

![alt text](img/Code_Cpvo5UXC0G.png)

![alt text](img/Code_x3NjM931SU.png)

9. Запушим ветку на удаленный репо:

![alt text](img/Code_S1q5FprlZ0.png)

Ветки и ff-merge

1. Создадим файл greeting.txt, проиндексируем и закомитим

![alt text](img/Code_yQ3dEgCBSX.png)

2. Добавим слово hello в greeting.txt, проиндексируем и закомитим

![alt text](img/Code_UXT9c6UJfV.png)

3. Создадим ветку feature/uppercase, переключимся на нее и отредактируем greeting.txt

![alt text](img/Code_5IbZHqO4H4.png)

![alt text](img/Code_kNlFtdFMjy.png)

4. Добавим и закоммитим greeting.txt

![alt text](img/Code_LT1oNRaTcK.png)

5. git log --oneline --graph --all

![alt text](img/Code_rI9eFqK5No.png)

6. Переключимся на главную ветку и попробуем вывести содержимое greeting.txt

![alt text](img/Code_x0SfgjBtic.png)

Ошибка, т. к. в этой ветке нет этого файла

7. Объединим ветки и выведем содержимое файла greetings.txt с помощью cat 

![alt text](img/Code_yRVwRCV300.png)

![alt text](img/Code_wVi9bskicg.png)

8. Удалим ветку feature/uppercase

![alt text](img/Code_31aQFuYJ3H.png)

9. Смержим mybranch в main

![alt text](img/Code_MlSdDqnEq1.png)

![alt text](img/Code_uKFBysGBDh.png)

10. Запушим изменения ветки main на удаленный репо

![alt text](img/Code_TxtB5aeHiq.png)

Оценка 5:

1. Создадим ветку branch1 и выполним в ней команду:

![alt text](img/Code_QT0LijqfmD.png)

![alt text](img/Code_LlyN64ELZG.png)

Коммит:

![alt text](img/Code_GULOmeFPr8.png)

2. Переключимся на главную ветку и выполним команду:

![alt text](img/Code_XpTsUgVK8I.png)

![alt text](img/Code_g4ih7Q7ACH.png)

3. Смержим ветки и получим конфликт:

![alt text](img/Code_JBFMqqJFRr.png)

git status:

![alt text](img/Code_KVOFN0M7rI.png)

4. Посмотрим содержимое файла и исправим конфликт

![alt text](img/Code_VJdtGt2mPM.png)

![alt text](img/Code_QfOMNxlm0s.png)

![alt text](img/Code_yljXwPhBgA.png)

5. Произведём слияние и запушим всё

![alt text](img/Code_MporAjRD7K.png)

![alt text](img/Code_o78X0qsVjK.png)

Merge конфликты

1. Создадим файл mergesort.py с содержимым из
base.py, проиндексируем и закоммитим

![alt text](img/Code_8wHBUg2LIu.png)

![alt text](img/Code_1IBsLJmsGS.png)

2. Создадим новую ветку Mergesort-Impl

![alt text](img/Code_nBlFJV3cQs.png)

3. Содержимое файла mergesort.py заменим на код из righty.py

![alt text](img/Code_A6TPbD7MG2.png)

![alt text](img/Code_SRgFewVyC8.png)

4. Переключаемся на master и меняем все содержимое mergesort.py на lefty.py

![alt text](img/Code_RpCrr4b9q9.png)

![alt text](img/Code_ylr8MJ2yso.png)

git log --oneline –graph:

![alt text](img/Code_hVmalW5zH8.png)

git branch:

![alt text](img/Code_jBw2uHHk36.png)

5. Смержим, исправим конфликты, запушим

![alt text](img/Code_mWb03Dpzdo.png)
# Лабораторная 9: Git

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

![mybranch](mybranch.png)

2. Переключимся на новую ветку и посмотрим статус

![on branch](image-2.png)

Теперь в статусе указывается новая ветка

3. Убедимся, что находимся на новой ветке

![ветка](image-3.png)

4. Создадим файл с моим именем, добавим и закоммитим его

![file1.txt](image-4.png)
![alt text](image-5.png)

5. Ветка указывает на новый коммит

![branch commit](image-6.png)

6. Переключимся на основную ветку посмотрим историю коммитов

![alt text](image-7.png)

Видим, что в основной ветке нет последнего коммита из новой ветки, т. к. ветки независимы

7. Создадим новый файл и закоммитим

![alt text](image-8.png)

8. Используя git log --oneline --graph --all увидим, что теперь у веток разные коммиты

![alt text](image-9.png)

9. Переключившись в ветку mybranch увидим, что нового файла здесь нет, потому что он был создан и закоммичен в другой ветке

10. Разница между двумя ветками:

![alt text](image-10.png)

11. 


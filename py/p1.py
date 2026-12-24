class Subject:
    l={}
    def __init__(self,subject,time):
        self.subject=subject
        self.time=time
    def add_topic(self,number):
        for i in range (number):
            t=input("Enter topic you want to add:")
            s=input("Enter status:")

            l.update({t:s})
        print(l)
s1=Subject("python",12)
s1.add_topic(2)


    
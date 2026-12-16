l=eval(input("enter list:"))
a=int(input("enter no."))
found =0
for i in range(len(l)):
  if l[i]==a:
    print(a,"is found at",i)
    found=1
if found==0:
  print("value not found")
  
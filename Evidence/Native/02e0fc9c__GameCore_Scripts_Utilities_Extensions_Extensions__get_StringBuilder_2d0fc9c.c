/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$get_StringBuilder
System_Text_StringBuilder_o* _GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$get_StringBuilder
   System_Text_StringBuilder_o* _GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder
   (const MethodInfo* method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c(void)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb3f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e908);
    bRam000000000646fb3f = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  plVar3 = (long *)FUN_028c25d0(lVar2);
  lVar2 = *plVar3;
  if (lVar2 == 0) {
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e908);
    System_Text_StringBuilder___ctor_4d4312c(lVar2,0);
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    plVar3 = (long *)FUN_028c25d0(lVar4);
    *plVar3 = lVar2;
    uVar5 = FUN_028c25d0(*(undefined8 *)puVar1);
    thunk_FUN_028d9024(uVar5,lVar2);
  }
  return lVar2;
}


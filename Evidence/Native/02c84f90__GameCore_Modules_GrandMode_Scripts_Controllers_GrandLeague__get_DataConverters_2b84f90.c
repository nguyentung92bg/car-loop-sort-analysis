/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$get_DataConverters
System_Collections_Generic_IEnumerable_JsonConverter__o* _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_DataConverters (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$get_DataConverters
   System_Collections_Generic_IEnumerable_JsonConverter__o*
   _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_DataConverters
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_DataConverters_2b84f90(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_060804a8;
  if ((bRam000000000646ede4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060804a8);
    bRam000000000646ede4 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x20) = uVar2;
  return lVar3;
}


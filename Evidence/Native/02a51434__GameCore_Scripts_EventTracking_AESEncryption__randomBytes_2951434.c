/* IL2CPP: _GameCore.Scripts.EventTracking.AESEncryption$$randomBytes
System_Byte_array* _GameCore_Scripts_EventTracking_AESEncryption__randomBytes (int32_t size, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.AESEncryption$$randomBytes
   System_Byte_array* _GameCore_Scripts_EventTracking_AESEncryption__randomBytes (int32_t size,
   const MethodInfo* method); */

undefined8 _GameCore_Scripts_EventTracking_AESEncryption__randomBytes_2951434(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long *plVar4;
  
  puVar2 = PTR_DAT_060750e8;
  puVar1 = PTR_DAT_0606d918;
  if ((bRam000000000646dac8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d918);
    FUN_028c25b8(PTR_DAT_060750e8);
    bRam000000000646dac8 = 1;
  }
  uVar3 = FUN_028c269c(*(undefined8 *)puVar1,param_1);
  plVar4 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Random___ctor_4ec3890(plVar4,0);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x1c8))(plVar4,uVar3,*(undefined8 *)(*plVar4 + 0x1d0));
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


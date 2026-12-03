/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_GameStatus
System_String_o* _GameCore_Scripts_SROptions_SROptions__get_GameStatus (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_GameStatus
   System_String_o* _GameCore_Scripts_SROptions_SROptions__get_GameStatus
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_SROptions_SROptions__get_GameStatus_2904e64(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  puVar2 = PTR_DAT_06070f10;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d805 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072930);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646d805 = 1;
  }
  uVar5 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar3 & 1) == 0) {
    uVar5 = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  }
  else {
    lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uStack_28 = *(undefined4 *)(lVar4 + 0x24);
    uStack_38 = *(undefined8 *)PTR_DAT_06072930;
    uStack_30 = 0xffffffffffffffff;
    uVar5 = System_Enum__ToString_4ee9418(&uStack_38,0);
  }
  return uVar5;
}


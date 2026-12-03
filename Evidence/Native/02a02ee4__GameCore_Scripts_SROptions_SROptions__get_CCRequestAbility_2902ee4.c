/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_CCRequestAbility
System_String_o* _GameCore_Scripts_SROptions_SROptions__get_CCRequestAbility (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_CCRequestAbility
   System_String_o* _GameCore_Scripts_SROptions_SROptions__get_CCRequestAbility
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__get_CCRequestAbility_2902ee4(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646d7ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727d0);
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646d7ed = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d882 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d882 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x48);
  if ((lVar2 != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_060727d8),
     lVar2 != 0)) {
    uStack_28 = *(undefined4 *)(lVar2 + 0x24);
    uStack_38 = *(undefined8 *)PTR_DAT_060727d0;
    uStack_30 = 0xffffffffffffffff;
    System_Enum__ToString_4ee9418(&uStack_38,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


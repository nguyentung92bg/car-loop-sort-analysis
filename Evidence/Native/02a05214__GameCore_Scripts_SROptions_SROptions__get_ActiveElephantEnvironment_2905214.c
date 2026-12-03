/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_ActiveElephantEnvironment
System_String_o* _GameCore_Scripts_SROptions_SROptions__get_ActiveElephantEnvironment (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_ActiveElephantEnvironment
   System_String_o* _GameCore_Scripts_SROptions_SROptions__get_ActiveElephantEnvironment
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_SROptions_SROptions__get_ActiveElephantEnvironment_2905214(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646d80a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072968);
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06072970);
    FUN_028c25b8(PTR_DAT_06072978);
    bRam000000000646d80a = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d884 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d884 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  if ((**(long **)(lVar2 + 0xb8) != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60
                        (**(long **)(lVar2 + 0xb8),*(undefined8 *)PTR_DAT_06072940), lVar2 != 0)) {
    if (*(char *)(lVar2 + 0x10) == '\0') {
      uVar3 = *(undefined8 *)PTR_DAT_06072978;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_06072970 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar2 = ElephantSocial_Social__get_Instance_2bfdde4(0);
      if ((lVar2 == 0) ||
         (lVar2 = ElephantSocial_Social__get_SocialConfig_2bfde5c(lVar2,0), lVar2 == 0))
      goto LAB_02a0535c;
      uStack_38 = *(undefined8 *)PTR_DAT_06072968;
      uStack_30 = 0xffffffffffffffff;
      uStack_28 = *(undefined4 *)(lVar2 + 0x10);
      uVar3 = System_Enum__ToString_4ee9418(&uStack_38,0);
    }
    return uVar3;
  }
LAB_02a0535c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


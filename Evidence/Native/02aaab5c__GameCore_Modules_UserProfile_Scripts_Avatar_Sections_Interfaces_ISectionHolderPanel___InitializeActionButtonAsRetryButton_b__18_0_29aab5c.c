/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Interfaces.ISectionHolderPanel$$<InitializeActionButtonAsRetryButton>b__18_0
void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel___InitializeActionButtonAsRetryButton_b__18_0 (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Interfaces.ISectionHolderPanel$$<InitializeActionButtonAsRetryButton>b__18_0
   void 
   _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel___InitializeActionButtonAsRetryButton_b__18_0
   (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel___InitializeActionButtonAsRetryButton_b__18_0_29aab5c
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_06076dc8;
  if ((bRam000000000646de20 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076dc8);
    bRam000000000646de20 = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_02aaabdc;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02aaabdc:
  plVar3 = (long *)(*(code *)*puVar2)(param_1,puVar2[1]);
  if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02aaac04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 0x218))(plVar3,1,*(undefined8 *)(*plVar3 + 0x220));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


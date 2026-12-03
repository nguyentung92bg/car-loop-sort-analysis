/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Interfaces.ISectionHolderPanel$$SaveChangesAndClose
void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel__SaveChangesAndClose (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Interfaces.ISectionHolderPanel$$SaveChangesAndClose
   void 
   _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel__SaveChangesAndClose
   (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel__SaveChangesAndClose_29aaa04
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_06076dc8;
  if ((bRam000000000646de1f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076dc8);
    bRam000000000646de1f = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 7) * 0x10 + 0x138);
        goto LAB_02aaaa88;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,7);
LAB_02aaaa88:
  (*(code *)*puVar2)(param_1,puVar2[1]);
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 10) * 0x10 + 0x138);
        goto LAB_02aaaae4;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,10);
LAB_02aaaae4:
  (*(code *)*puVar2)(param_1,0,0,puVar2[1]);
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 8) * 0x10 + 0x138);
        goto LAB_02aaab48;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,8);
LAB_02aaab48:
                    /* WARNING: Could not recover jumptable at 0x02aaab58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}


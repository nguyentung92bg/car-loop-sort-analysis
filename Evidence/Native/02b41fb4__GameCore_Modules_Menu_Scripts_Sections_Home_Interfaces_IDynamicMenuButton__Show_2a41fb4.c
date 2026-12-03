/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Interfaces.IDynamicMenuButton$$Show
void _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton__Show (_GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Interfaces.IDynamicMenuButton$$Show
   void _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton__Show
   (_GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton__Show_2a41fb4
               (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e32a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06076c80);
    bRam000000000646e32a = 1;
  }
  uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton__get_UIController_2a41f44
                    ();
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar8 & 1) == 0) {
    return;
  }
  lVar9 = _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton__get_UIController_2a41f44
                    ();
  if (((lVar9 == 0) || (*(long *)(lVar9 + 0x40) == 0)) ||
     (lVar9 = _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSection_object__31fee98
                        (*(long *)(lVar9 + 0x40),1,*(undefined8 *)PTR_DAT_06076c80), lVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e313 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076570);
    FUN_028c25b8(PTR_DAT_06072e80);
    bRam000000000646e313 = 1;
  }
  puVar2 = PTR_DAT_06076570;
  if (param_1 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072e80 + 0x130);
    if ((bVar1 <= *(byte *)(*param_1 + 0x130)) &&
       (*(long *)(*(long *)(*param_1 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072e80))
    {
      lVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      lVar10 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar8 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
            puVar6 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
            goto LAB_02b3fe4c;
          }
          uVar8 = uVar8 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar8 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,1);
LAB_02b3fe4c:
      iVar3 = (*(code *)*puVar6)(param_1,puVar6[1]);
      if (iVar3 == 3) {
        puVar6 = (undefined8 *)(lVar9 + 0x88);
      }
      else if (iVar3 == 2) {
        puVar6 = (undefined8 *)(lVar9 + 0x90);
      }
      else if (iVar3 == 0) {
        puVar6 = (undefined8 *)(lVar9 + 0x80);
      }
      else {
        puVar6 = (undefined8 *)(lVar9 + 0x98);
      }
      if (lVar5 != 0) {
        UnityEngine_Transform__SetParent_58745ac(lVar5,*puVar6,0);
        uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Home_Home__AddDynamicMenuButton_2a404cc
                          (lVar9,param_1);
        UnityEngine_Transform__SetSiblingIndex_58755d8(lVar5,uVar4,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        puVar2 = PTR_DAT_0606f198;
        puVar11 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        UnityEngine_Transform__set_localPosition_5873194(*puVar11,puVar11[1],puVar11[2],lVar5,0);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d551 = '\x01';
        }
        lVar9 = *(long *)(*(long *)puVar2 + 0xb8);
        uStack_30 = *(undefined4 *)(lVar9 + 0xc);
        uStack_2c = *(undefined4 *)(lVar9 + 0x10);
        uStack_28 = *(undefined4 *)(lVar9 + 0x14);
        if (pcRam0000000006480e40 == (code *)0x0) {
          pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
        }
        (*pcRam0000000006480e40)(lVar5,&uStack_30);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


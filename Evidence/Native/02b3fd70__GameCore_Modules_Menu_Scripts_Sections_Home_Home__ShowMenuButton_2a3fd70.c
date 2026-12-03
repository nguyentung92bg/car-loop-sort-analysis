/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$ShowMenuButton
void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__ShowMenuButton (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton_o* dynamicMenuButton, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$ShowMenuButton
   void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__ShowMenuButton
   (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this,
   _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton_o* dynamicMenuButton,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__ShowMenuButton_2a3fd70
               (long param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  int *piVar10;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if ((bRam000000000646e313 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076570);
    FUN_028c25b8(PTR_DAT_06072e80);
    bRam000000000646e313 = 1;
  }
  puVar2 = PTR_DAT_06076570;
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072e80 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072e80))
    {
      lVar5 = UnityEngine_Component__get_transform_58657bc(param_2,0);
      lVar7 = *param_2;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
            puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 1) * 0x10 + 0x138);
            goto LAB_02b3fe4c;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,1);
LAB_02b3fe4c:
      iVar3 = (*(code *)*puVar6)(param_2,puVar6[1]);
      if (iVar3 == 3) {
        puVar6 = (undefined8 *)(param_1 + 0x88);
      }
      else if (iVar3 == 2) {
        puVar6 = (undefined8 *)(param_1 + 0x90);
      }
      else if (iVar3 == 0) {
        puVar6 = (undefined8 *)(param_1 + 0x80);
      }
      else {
        puVar6 = (undefined8 *)(param_1 + 0x98);
      }
      if (lVar5 != 0) {
        UnityEngine_Transform__SetParent_58745ac(lVar5,*puVar6,0);
        uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Home_Home__AddDynamicMenuButton_2a404cc
                          (param_1,param_2);
        UnityEngine_Transform__SetSiblingIndex_58755d8(lVar5,uVar4,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        puVar2 = PTR_DAT_0606f198;
        puVar8 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        UnityEngine_Transform__set_localPosition_5873194(*puVar8,puVar8[1],puVar8[2],lVar5,0);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d551 = '\x01';
        }
        lVar7 = *(long *)(*(long *)puVar2 + 0xb8);
        uStack_30 = *(undefined4 *)(lVar7 + 0xc);
        uStack_2c = *(undefined4 *)(lVar7 + 0x10);
        uStack_28 = *(undefined4 *)(lVar7 + 0x14);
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


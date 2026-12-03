/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandModeEntrancePanel$$SetVisuals
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__SetVisuals (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandModeEntrancePanel$$SetVisuals
   void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__SetVisuals
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__SetVisuals_2b800bc(void)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined4 *puVar10;
  ulong uVar11;
  int *piVar12;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  lVar8 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__get_Home_2b7fc20();
  puVar2 = PTR_DAT_060724a0;
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e311 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a7d8,0);
    FUN_028c25b8(PTR_DAT_060724a0);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646e311 = 1;
  }
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    lVar6 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                      (**(long **)(*(long *)puVar2 + 0xb8),0);
    if ((lVar6 == 0) || (*(int *)(lVar6 + 0x14) != 2)) {
      return;
    }
    if (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) {
      plVar7 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                 (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0x1f42,0,0,0,0,0,
                                  *(undefined8 *)PTR_DAT_0607a7d8);
      if ((bRam000000000646e313 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06076570);
        FUN_028c25b8(PTR_DAT_06072e80);
        bRam000000000646e313 = 1;
      }
      puVar2 = PTR_DAT_06076570;
      if (plVar7 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06072e80 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar7 + 0x130)) &&
           (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072e80
           )) {
          lVar6 = UnityEngine_Component__get_transform_58657bc(plVar7,0);
          lVar9 = *plVar7;
          uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
                puVar5 = (undefined8 *)(lVar9 + (long)(*piVar12 + 1) * 0x10 + 0x138);
                goto LAB_02b3fe4c;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,1);
LAB_02b3fe4c:
          iVar3 = (*(code *)*puVar5)(plVar7,puVar5[1]);
          if (iVar3 == 3) {
            puVar5 = (undefined8 *)(lVar8 + 0x88);
          }
          else if (iVar3 == 2) {
            puVar5 = (undefined8 *)(lVar8 + 0x90);
          }
          else if (iVar3 == 0) {
            puVar5 = (undefined8 *)(lVar8 + 0x80);
          }
          else {
            puVar5 = (undefined8 *)(lVar8 + 0x98);
          }
          if (lVar6 != 0) {
            UnityEngine_Transform__SetParent_58745ac(lVar6,*puVar5,0);
            uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Home_Home__AddDynamicMenuButton_2a404cc
                              (lVar8,plVar7);
            UnityEngine_Transform__SetSiblingIndex_58755d8(lVar6,uVar4,0);
            if (cRam000000000646d326 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d326 = '\x01';
            }
            puVar2 = PTR_DAT_0606f198;
            puVar10 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
            UnityEngine_Transform__set_localPosition_5873194(*puVar10,puVar10[1],puVar10[2],lVar6,0)
            ;
            if (cRam000000000646d551 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d551 = '\x01';
            }
            lVar8 = *(long *)(*(long *)puVar2 + 0xb8);
            uStack_30 = *(undefined4 *)(lVar8 + 0xc);
            uStack_2c = *(undefined4 *)(lVar8 + 0x10);
            uStack_28 = *(undefined4 *)(lVar8 + 0x14);
            if (pcRam0000000006480e40 == (code *)0x0) {
              pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
            }
            (*pcRam0000000006480e40)(lVar6,&uStack_30);
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


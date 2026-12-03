/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$CheckNoAdsButton
void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__CheckNoAdsButton (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$CheckNoAdsButton
   void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__CheckNoAdsButton
   (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__CheckNoAdsButton_2a4015c(long param_1)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  puVar2 = PTR_DAT_06073c78;
  if ((bRam000000000646e310 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a7d0);
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646e310 = 1;
  }
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    uVar7 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsProductCanBePurchased_298b714
                      (**(long **)(*(long *)puVar2 + 0xb8),0);
    if ((uVar7 & 1) == 0) {
      return;
    }
    if (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) {
      plVar8 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                 (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0x13bb,0,0,0,0,0,
                                  *(undefined8 *)PTR_DAT_0607a7d0);
      if ((bRam000000000646e313 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06076570);
        FUN_028c25b8(PTR_DAT_06072e80);
        bRam000000000646e313 = 1;
      }
      puVar2 = PTR_DAT_06076570;
      if (plVar8 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06072e80 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar8 + 0x130)) &&
           (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072e80
           )) {
          lVar5 = UnityEngine_Component__get_transform_58657bc(plVar8,0);
          lVar9 = *plVar8;
          uVar7 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar7 != 0) {
            piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                puVar6 = (undefined8 *)(lVar9 + (long)(*piVar11 + 1) * 0x10 + 0x138);
                goto LAB_02b3fe4c;
              }
              uVar7 = uVar7 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar7 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar2,1);
LAB_02b3fe4c:
          iVar3 = (*(code *)*puVar6)(plVar8,puVar6[1]);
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
                              (param_1,plVar8);
            UnityEngine_Transform__SetSiblingIndex_58755d8(lVar5,uVar4,0);
            if (cRam000000000646d326 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d326 = '\x01';
            }
            puVar2 = PTR_DAT_0606f198;
            puVar10 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
            UnityEngine_Transform__set_localPosition_5873194(*puVar10,puVar10[1],puVar10[2],lVar5,0)
            ;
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


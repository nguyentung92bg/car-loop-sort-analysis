/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Interfaces.IExtraLifePanelPurchaseOfferHolder$$GetOfferContainer<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Modules_Purchase_Scripts_Interfaces_IExtraLifePanelPurchaseOfferHolder__GetOfferContainer___Il2CppFullySharedGenericType_ (_GameCore_Modules_Purchase_Scripts_Interfaces_IExtraLifePanelPurchaseOfferHolder_o* __this, UnityEngine_Transform_o* parent, float width, const MethodInfo_31608C8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Interfaces.IExtraLifePanelPurchaseOfferHolder$$GetOfferContainer<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Modules_Purchase_Scripts_Interfaces_IExtraLifePanelPurchaseOfferHolder__GetOfferContainer___Il2CppFullySharedGenericType_
   (_GameCore_Modules_Purchase_Scripts_Interfaces_IExtraLifePanelPurchaseOfferHolder_o* __this,
   UnityEngine_Transform_o* parent, float width, const MethodInfo_31608C8* method); */

void _GameCore_Modules_Purchase_Scripts_Interfaces_IExtraLifePanelPurchaseOfferHolder__GetOfferContainer___Il2CppFullySharedGenericType__31608c8
               (undefined8 param_1,undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,long *param_5,undefined8 param_6,undefined8 param_7,long param_8)

{
  ushort uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined1 auStack_100 [8];
  undefined8 uStack_f8;
  long lStack_f0;
  long lStack_e8;
  long lStack_e0;
  long lStack_d8;
  undefined8 uStack_d0;
  undefined4 *puStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  undefined8 *puStack_b0;
  long lStack_a8;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  
  lStack_f0 = tpidr_el0;
  lStack_78 = *(long *)(lStack_f0 + 0x28);
  lVar6 = *(long *)(param_8 + 0x38);
  uStack_f8 = param_7;
  uStack_d0 = param_6;
  if (lVar6 == 0) {
    FUN_028c25b8(PTR_DAT_06080f98);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06071438);
    lVar6 = *(long *)(param_8 + 0x38);
    if (lVar6 == 0) {
      FUN_028afdac(param_8);
      lVar6 = *(long *)(param_8 + 0x38);
    }
  }
  lVar6 = *(long *)(lVar6 + 8);
  uVar1 = *(ushort *)(lVar6 + 0x135);
  uVar10 = *(uint *)(lVar6 + 0xfc);
  uVar14 = (ulong)uVar10;
  if ((uVar1 & 1) == 0) {
    lVar6 = FUN_028afd50(lVar6);
    uVar10 = *(uint *)(lVar6 + 0xfc);
    lVar6 = *(long *)(*(long *)(param_8 + 0x38) + 8);
    uVar1 = *(ushort *)(lVar6 + 0x135);
  }
  lVar7 = lVar6;
  if ((uVar1 & 1) == 0) {
    lVar6 = FUN_028afd50(lVar6);
    lVar7 = *(long *)(*(long *)(param_8 + 0x38) + 8);
    uVar1 = *(ushort *)(lVar7 + 0x135);
  }
  lVar13 = (long)(auStack_100 + -((ulong)(uVar10 + 0x10) + 0xf & 0x1fffffff0)) -
           ((ulong)(*(int *)(lVar6 + 0xfc) + 0x10) + 0xf & 0x1fffffff0);
  lVar6 = lVar7;
  if ((uVar1 & 1) == 0) {
    lVar7 = FUN_028afd50(lVar7);
    lVar6 = *(long *)(*(long *)(param_8 + 0x38) + 8);
    uVar1 = *(ushort *)(lVar6 + 0x135);
  }
  lVar17 = lVar13 - ((ulong)(*(int *)(lVar7 + 0xfc) + 0x10) + 0xf & 0x1fffffff0);
  lVar7 = lVar6;
  if ((uVar1 & 1) == 0) {
    lVar6 = FUN_028afd50(lVar6);
    lVar7 = *(long *)(*(long *)(param_8 + 0x38) + 8);
    uVar1 = *(ushort *)(lVar7 + 0x135);
  }
  lVar11 = lVar17 - ((ulong)(*(int *)(lVar6 + 0xfc) + 0x10) + 0xf & 0x1fffffff0);
  lVar6 = lVar7;
  lStack_d8 = lVar11;
  if ((uVar1 & 1) == 0) {
    lVar7 = FUN_028afd50(lVar7);
    lVar6 = *(long *)(*(long *)(param_8 + 0x38) + 8);
    uVar1 = *(ushort *)(lVar6 + 0x135);
  }
  lVar11 = lVar11 - ((ulong)(*(int *)(lVar7 + 0xfc) + 0x10) + 0xf & 0x1fffffff0);
  lStack_e0 = lVar11;
  if ((uVar1 & 1) == 0) {
    lVar6 = FUN_028afd50(lVar6);
  }
  lStack_e8 = lVar11 - ((ulong)(*(int *)(lVar6 + 0xfc) + 0x10) + 0xf & 0x1fffffff0);
  uVar9 = uVar14 + 0xf & 0x1fffffff0;
  lVar15 = lStack_e8 - uVar9;
  lVar7 = lVar15 - uVar9;
  lVar11 = lVar7 - uVar9;
  func_0x05c86c90(lVar11,0,uVar14);
  lVar6 = *param_5;
  uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
  lVar16 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
  if (uVar9 != 0) {
    piVar12 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06080f98) {
        puVar4 = (undefined8 *)(lVar6 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_03260b78;
      }
      uVar9 = uVar9 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_5,*(long *)PTR_DAT_06080f98,0);
LAB_03260b78:
  uVar3 = (*(code *)*puVar4)(param_5,puVar4[1]);
  if (lVar16 != 0) {
    puStack_c8 = &uStack_9c;
    puStack_b8 = &uStack_88;
    puStack_b0 = &uStack_98;
    puVar4 = (undefined8 *)**(long **)(param_8 + 0x38);
    uStack_88 = 0;
    uStack_80 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    uStack_c0 = 0;
    lStack_a8 = lVar15;
    uStack_9c = uVar3;
    (*(code *)puVar4[2])(*puVar4,puVar4,lVar16,&puStack_c8,lVar15);
    func_0x05c86c40(lVar11,lVar15,uVar14);
    lVar15 = *(long *)(param_8 + 0x38);
    lVar6 = *(long *)(lVar15 + 8);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50();
      lVar15 = *(long *)(param_8 + 0x38);
    }
    FUN_028c3110(lVar6,*(undefined8 *)(lVar15 + 0x10),
                 auStack_100 + -((ulong)(uVar10 + 0x10) + 0xf & 0x1fffffff0),lVar11,0,0);
    lVar15 = *(long *)(param_8 + 0x38);
    lVar6 = *(long *)(lVar15 + 8);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50();
      lVar15 = *(long *)(param_8 + 0x38);
    }
    FUN_028c3110(lVar6,*(undefined8 *)(lVar15 + 0x18),lVar13,lVar11,0,&puStack_c8);
    if ((puStack_c8 != (undefined4 *)0x0) &&
       (lVar6 = UnityEngine_GameObject__get_transform_5868abc(puStack_c8,0), lVar6 != 0)) {
      UnityEngine_Transform__SetParent_58745ac(lVar6,uStack_d0,0);
      lVar13 = *(long *)(param_8 + 0x38);
      lVar6 = *(long *)(lVar13 + 8);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_028afd50();
        lVar13 = *(long *)(param_8 + 0x38);
      }
      FUN_028c3110(lVar6,*(undefined8 *)(lVar13 + 0x18),lVar17,lVar11,0,&puStack_c8);
      if (puStack_c8 != (undefined4 *)0x0) {
        lVar6 = UnityEngine_GameObject__get_transform_5868abc(puStack_c8,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        puVar2 = PTR_DAT_0606f198;
        if (lVar6 != 0) {
          puVar8 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localPosition_5873194(*puVar8,puVar8[1],puVar8[2],lVar6,0);
          lVar13 = *(long *)(param_8 + 0x38);
          lVar6 = *(long *)(lVar13 + 8);
          if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
            lVar6 = FUN_028afd50();
            lVar13 = *(long *)(param_8 + 0x38);
          }
          FUN_028c3110(lVar6,*(undefined8 *)(lVar13 + 0x18),lStack_d8,lVar11,0,&puStack_c8);
          if (puStack_c8 != (undefined4 *)0x0) {
            lVar6 = UnityEngine_GameObject__get_transform_5868abc(puStack_c8,0);
            if (cRam000000000646d551 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d551 = '\x01';
            }
            if (lVar6 != 0) {
              lVar13 = *(long *)(*(long *)puVar2 + 0xb8);
              UnityEngine_Transform__set_localScale_5874388
                        (*(undefined4 *)(lVar13 + 0xc),*(undefined4 *)(lVar13 + 0x10),
                         *(undefined4 *)(lVar13 + 0x14),lVar6,0);
              lVar13 = *(long *)(param_8 + 0x38);
              lVar6 = *(long *)(lVar13 + 8);
              if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                lVar6 = FUN_028afd50();
                lVar13 = *(long *)(param_8 + 0x38);
              }
              FUN_028c3110(lVar6,*(undefined8 *)(lVar13 + 0x18),lStack_e0,lVar11,0,&puStack_c8);
              if ((puStack_c8 != (undefined4 *)0x0) &&
                 (plVar5 = (long *)UnityEngine_GameObject__get_transform_5868abc(puStack_c8,0),
                 puVar2 = PTR_DAT_0606f168, plVar5 != (long *)0x0)) {
                if (*plVar5 == *(long *)PTR_DAT_0606f168) {
                  UnityEngine_RectTransform__get_rect_5872aac(plVar5,0);
                  lVar13 = *(long *)(param_8 + 0x38);
                  lVar6 = *(long *)(lVar13 + 8);
                  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                    lVar6 = FUN_028afd50();
                    lVar13 = *(long *)(param_8 + 0x38);
                  }
                  FUN_028c3110(lVar6,*(undefined8 *)(lVar13 + 0x18),lStack_e8,lVar11,0,&puStack_c8);
                  if ((puStack_c8 == (undefined4 *)0x0) ||
                     (plVar5 = (long *)UnityEngine_GameObject__get_transform_5868abc(puStack_c8,0),
                     plVar5 == (long *)0x0)) goto LAB_03260e94;
                  if (*plVar5 == *(long *)puVar2) {
                    UnityEngine_RectTransform__set_sizeDelta_5872f2c(param_1,param_4,plVar5,0);
                    func_0x05c86c40(lVar7,lVar11,uVar14);
                    func_0x05c86c40(uStack_f8,lVar7,uVar14);
                    if (*(long *)(lStack_f0 + 0x28) != lStack_78) {
                    /* WARNING: Subroutine does not return */
                      __stack_chk_fail();
                    }
                    return;
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_028c2bcc();
              }
            }
          }
        }
      }
    }
  }
LAB_03260e94:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Interfaces.IEndGamePanelPurchaseOfferHolder$$GetOfferContainer<object>
Il2CppObject* _GameCore_Modules_Purchase_Scripts_Interfaces_IEndGamePanelPurchaseOfferHolder__GetOfferContainer_object_ (_GameCore_Modules_Purchase_Scripts_Interfaces_IEndGamePanelPurchaseOfferHolder_o* __this, UnityEngine_Transform_o* parent, float width, const MethodInfo_315F9B8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Interfaces.IEndGamePanelPurchaseOfferHolder$$GetOfferContainer<object>
   Il2CppObject*
   _GameCore_Modules_Purchase_Scripts_Interfaces_IEndGamePanelPurchaseOfferHolder__GetOfferContainer_object_
   (_GameCore_Modules_Purchase_Scripts_Interfaces_IEndGamePanelPurchaseOfferHolder_o* __this,
   UnityEngine_Transform_o* parent, float width, const MethodInfo_315F9B8* method); */

long * _GameCore_Modules_Purchase_Scripts_Interfaces_IEndGamePanelPurchaseOfferHolder__GetOfferContainer_object__315f9b8
                 (undefined8 param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,long *param_5,undefined8 param_6,long param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  
  if (*(long *)(param_7 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06080b20);
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_06077c38);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06071438);
    if (*(long *)(param_7 + 0x38) == 0) {
      FUN_028afdac(param_7);
    }
  }
  lVar7 = *param_5;
  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
  lVar11 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06080b20) {
        puVar4 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_0325fa94;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_5,*(long *)PTR_DAT_06080b20,0);
LAB_0325fa94:
  uVar3 = (*(code *)*puVar4)(param_5,puVar4[1]);
  if ((lVar11 != 0) &&
     (plVar5 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                 (lVar11,uVar3,0,0,0,0,0,**(undefined8 **)(param_7 + 0x38)),
     plVar5 != (long *)0x0)) {
    lVar7 = *plVar5;
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06077c38) {
          puVar4 = (undefined8 *)(lVar7 + (long)(*piVar10 + 6) * 0x10 + 0x138);
          goto LAB_0325fb2c;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06077c38,6);
LAB_0325fb2c:
    (*(code *)*puVar4)(plVar5,puVar4[1]);
    puVar2 = PTR_DAT_06072cb0;
    lVar7 = *plVar5;
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06072cb0) {
          puVar4 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
          goto LAB_0325fb90;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06072cb0,4);
LAB_0325fb90:
    lVar7 = (*(code *)*puVar4)(plVar5,puVar4[1]);
    if ((lVar7 != 0) && (lVar7 = UnityEngine_GameObject__get_transform_5868abc(lVar7,0), lVar7 != 0)
       ) {
      UnityEngine_Transform__SetParent_58745ac(lVar7,param_6,0);
      lVar7 = *plVar5;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
            puVar4 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
            goto LAB_0325fc08;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,4);
LAB_0325fc08:
      lVar7 = (*(code *)*puVar4)(plVar5,puVar4[1]);
      if (lVar7 != 0) {
        lVar7 = UnityEngine_GameObject__get_transform_5868abc(lVar7,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        puVar1 = PTR_DAT_0606f198;
        if (lVar7 != 0) {
          puVar8 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localPosition_5873194(*puVar8,puVar8[1],puVar8[2],lVar7,0);
          lVar7 = *plVar5;
          uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                puVar4 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
                goto LAB_0325fcbc;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar4 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,4);
LAB_0325fcbc:
          lVar7 = (*(code *)*puVar4)(plVar5,puVar4[1]);
          if (lVar7 != 0) {
            lVar7 = UnityEngine_GameObject__get_transform_5868abc(lVar7,0);
            if (cRam000000000646d551 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d551 = '\x01';
            }
            if (lVar7 != 0) {
              lVar11 = *(long *)(*(long *)puVar1 + 0xb8);
              UnityEngine_Transform__set_localScale_5874388
                        (*(undefined4 *)(lVar11 + 0xc),*(undefined4 *)(lVar11 + 0x10),
                         *(undefined4 *)(lVar11 + 0x14),lVar7,0);
              lVar7 = *plVar5;
              uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
              if (uVar9 != 0) {
                piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                    puVar4 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
                    goto LAB_0325fd68;
                  }
                  uVar9 = uVar9 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar9 != 0);
              }
              puVar4 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,4);
LAB_0325fd68:
              lVar7 = (*(code *)*puVar4)(plVar5,puVar4[1]);
              if ((lVar7 != 0) &&
                 (plVar6 = (long *)UnityEngine_GameObject__get_transform_5868abc(lVar7,0),
                 puVar1 = PTR_DAT_0606f168, plVar6 != (long *)0x0)) {
                if (*plVar6 == *(long *)PTR_DAT_0606f168) {
                  UnityEngine_RectTransform__get_rect_5872aac(plVar6,0);
                  lVar7 = *plVar5;
                  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
                  if (uVar9 != 0) {
                    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                        puVar4 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
                        goto LAB_0325fdf8;
                      }
                      uVar9 = uVar9 - 1;
                      piVar10 = piVar10 + 4;
                    } while (uVar9 != 0);
                  }
                  puVar4 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,4);
LAB_0325fdf8:
                  lVar7 = (*(code *)*puVar4)(plVar5,puVar4[1]);
                  if ((lVar7 == 0) ||
                     (plVar6 = (long *)UnityEngine_GameObject__get_transform_5868abc(lVar7,0),
                     plVar6 == (long *)0x0)) goto LAB_0325fe4c;
                  if (*plVar6 == *(long *)puVar1) {
                    UnityEngine_RectTransform__set_sizeDelta_5872f2c(param_1,param_4,plVar6,0);
                    return plVar5;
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
LAB_0325fe4c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


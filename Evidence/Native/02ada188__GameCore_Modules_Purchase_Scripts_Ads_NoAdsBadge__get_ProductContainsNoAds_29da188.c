/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Ads.NoAdsBadge$$get_ProductContainsNoAds
bool _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_ProductContainsNoAds (_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Ads.NoAdsBadge$$get_ProductContainsNoAds
   bool _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_ProductContainsNoAds
   (_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_ProductContainsNoAds_29da188
               (undefined8 param_1)

{
  undefined *puVar1;
  bool bVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  ushort auStack_24 [2];
  
  if ((bRam000000000646dfc5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077c38);
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606d980);
    bRam000000000646dfc5 = 1;
  }
  plVar3 = (long *)_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_ProductHolder_29da0a4
                             (param_1);
  puVar1 = PTR_DAT_06077c38;
  bVar2 = false;
  if (plVar3 != (long *)0x0) {
    lVar5 = *plVar3;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06077c38) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 4) * 0x10 + 0x138);
          goto LAB_02ada238;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_06077c38,4);
LAB_02ada238:
    uVar6 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    if ((uVar6 & 1) == 0) {
      bVar2 = false;
    }
    else {
      plVar3 = (long *)_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_ProductHolder_29da0a4
                                 (param_1);
      bVar2 = false;
      if (plVar3 != (long *)0x0) {
        lVar5 = *plVar3;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
              puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
              goto LAB_02ada2b0;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)puVar1,1);
LAB_02ada2b0:
        lVar5 = (*(code *)*puVar4)(plVar3,puVar4[1]);
        bVar2 = false;
        if (lVar5 != 0) {
          auStack_24[0] = 0;
          System_Nullable_bool____ctor_37d1534
                    (auStack_24,*(undefined1 *)(lVar5 + 0x48),*(undefined8 *)PTR_DAT_0606d980);
          bVar2 = 0xff < auStack_24[0];
        }
      }
    }
  }
  return bVar2;
}


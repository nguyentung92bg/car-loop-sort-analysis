/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$TakeInCardPackUI
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__TakeInCardPackUI (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this, _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* cardPackUI, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$TakeInCardPackUI
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__TakeInCardPackUI
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this,
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* cardPackUI, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__TakeInCardPackUI_2bb8fd8
               (long param_1,long param_2)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  
  if ((bRam000000000646eff8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076c00);
    FUN_028c25b8(PTR_DAT_06081940);
    bRam000000000646eff8 = 1;
  }
  if ((param_2 != 0) &&
     (lVar5 = UnityEngine_Component__get_transform_58657bc(param_2,0), lVar5 != 0)) {
    UnityEngine_Transform__SetParent_58745ac(lVar5,*(undefined8 *)(param_1 + 0x80),0);
    if (*(long *)(param_1 + 0xa8) != 0) {
      uVar6 = System_Collections_Generic_List_object___Contains_35b3b80
                        (*(long *)(param_1 + 0xa8),param_2,*(undefined8 *)PTR_DAT_06081940);
      if ((uVar6 & 1) != 0) {
        return;
      }
      lVar5 = *(long *)(param_1 + 0xa8);
      if (lVar5 != 0) {
        lVar7 = *(long *)(lVar5 + 0x10);
        lVar9 = *(long *)PTR_DAT_06076c00;
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        if (lVar7 != 0) {
          uVar2 = *(uint *)(lVar5 + 0x18);
          if (uVar2 < *(uint *)(lVar7 + 0x18)) {
            *(uint *)(lVar5 + 0x18) = uVar2 + 1;
            plVar8 = (long *)(lVar7 + (long)(int)uVar2 * 8 + 0x20);
            *plVar8 = param_2;
          }
          else {
            uVar2 = *(uint *)(lVar5 + 0x18);
            System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                      (lVar5,uVar2 + 1,
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) +
                                                      0x70) + 0x20) + 0xc0) + 0x78));
            lVar7 = *(long *)(lVar5 + 0x10);
            *(uint *)(lVar5 + 0x18) = uVar2 + 1;
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (*(uint *)(lVar7 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            plVar8 = (long *)(lVar7 + (long)(int)uVar2 * 8 + 0x20);
            *plVar8 = param_2;
          }
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)plVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar4) {
                *puVar1 = *puVar1 | 1L << ((ulong)plVar8 >> 0xc & 0x3f);
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


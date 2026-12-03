/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.RewardView$$GetCurrencyObjects
System_Collections_Generic_List_CurrencyObject__o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView__GetCurrencyObjects (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.RewardView$$GetCurrencyObjects
   System_Collections_Generic_List_CurrencyObject__o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView__GetCurrencyObjects
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView__GetCurrencyObjects_2a99fcc
               (long param_1)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  
  puVar4 = PTR_DAT_06072408;
  puVar3 = PTR_DAT_06072400;
  if ((bRam000000000646e614 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c1b0);
    FUN_028c25b8(PTR_DAT_060723f0);
    FUN_028c25b8(PTR_DAT_0607c1b8);
    FUN_028c25b8(PTR_DAT_06072408);
    FUN_028c25b8(PTR_DAT_0607be38);
    FUN_028c25b8(PTR_DAT_0607be40);
    FUN_028c25b8(PTR_DAT_06072400);
    bRam000000000646e614 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar7,*(undefined8 *)puVar4);
  puVar6 = PTR_DAT_0607c1b8;
  puVar5 = PTR_DAT_0607c1b0;
  puVar4 = PTR_DAT_0607be40;
  puVar3 = PTR_DAT_060723f0;
  lVar8 = *(long *)(param_1 + 0x90);
  if ((lVar8 == 0) || (iVar11 = *(int *)(lVar8 + 0x18) + -1, iVar11 < 0)) {
    return lVar7;
  }
  do {
    plVar9 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                               (lVar8,iVar11,*(undefined8 *)puVar4);
    if (plVar9 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)puVar5 + 0x130);
      if ((bVar1 <= *(byte *)(*plVar9 + 0x130)) &&
         (*(long *)(*(long *)(*plVar9 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar5)) {
        if (lVar7 == 0) break;
        lVar8 = *(long *)(lVar7 + 0x10);
        lVar10 = *(long *)puVar3;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        if (lVar8 == 0) break;
        uVar2 = *(uint *)(lVar7 + 0x18);
        if (uVar2 < *(uint *)(lVar8 + 0x18)) {
          *(uint *)(lVar7 + 0x18) = uVar2 + 1;
          *(long **)(lVar8 + (long)(int)uVar2 * 8 + 0x20) = plVar9;
          thunk_FUN_028d9024();
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar7,plVar9,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70)
                    );
        }
        if (*(long *)(param_1 + 0x90) == 0) break;
        System_Collections_Generic_List_object___RemoveAt_35b5154
                  (*(long *)(param_1 + 0x90),iVar11,*(undefined8 *)puVar6);
      }
    }
    iVar11 = iVar11 + -1;
    if (iVar11 < 0) {
      return lVar7;
    }
    lVar8 = *(long *)(param_1 + 0x90);
  } while (lVar8 != 0);
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


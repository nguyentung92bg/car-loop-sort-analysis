/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.RewardView$$GetCardPackUIs
System_Collections_Generic_List_CardPackUI__o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView__GetCardPackUIs (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.RewardView$$GetCardPackUIs
   System_Collections_Generic_List_CardPackUI__o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView__GetCardPackUIs
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView__GetCardPackUIs_2a9a178
               (long param_1)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  
  puVar4 = PTR_DAT_0607c1c8;
  puVar3 = PTR_DAT_0607c1c0;
  if ((bRam000000000646e615 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c1d0);
    FUN_028c25b8(PTR_DAT_0607c1d8);
    FUN_028c25b8(PTR_DAT_0607c1c8);
    FUN_028c25b8(PTR_DAT_0607be38);
    FUN_028c25b8(PTR_DAT_0607be40);
    FUN_028c25b8(PTR_DAT_0607c1c0);
    bRam000000000646e615 = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar6,*(undefined8 *)puVar4);
  puVar5 = PTR_DAT_0607c1d8;
  puVar4 = PTR_DAT_0607c1d0;
  puVar3 = PTR_DAT_0607be40;
  lVar7 = *(long *)(param_1 + 0x90);
  if (lVar7 == 0) {
    return lVar6;
  }
  iVar10 = 0;
  do {
    if (*(int *)(lVar7 + 0x18) <= iVar10) {
      return lVar6;
    }
    plVar8 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                               (lVar7,iVar10,*(undefined8 *)puVar3);
    if (plVar8 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)puVar4 + 0x130);
      if ((bVar1 <= *(byte *)(*plVar8 + 0x130)) &&
         (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar4)) {
        if (lVar6 == 0) break;
        lVar7 = *(long *)(lVar6 + 0x10);
        lVar9 = *(long *)puVar5;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar7 == 0) break;
        uVar2 = *(uint *)(lVar6 + 0x18);
        if (uVar2 < *(uint *)(lVar7 + 0x18)) {
          *(uint *)(lVar6 + 0x18) = uVar2 + 1;
          *(long **)(lVar7 + (long)(int)uVar2 * 8 + 0x20) = plVar8;
          thunk_FUN_028d9024();
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar6,plVar8,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
          ;
        }
      }
    }
    lVar7 = *(long *)(param_1 + 0x90);
    iVar10 = iVar10 + 1;
  } while (lVar7 != 0);
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.BonusBank.BonusBankContainer$$get_SeasonalPass
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__get_SeasonalPass (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.BonusBank.BonusBankContainer$$get_SeasonalPass
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__get_SeasonalPass
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__get_SeasonalPass_2acbee0
               (void)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646e79c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e79c = 1;
  }
  lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *(long *)PTR_DAT_06074708;
  if (*(long *)(lVar6 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0607d2b8);
    FUN_028c25b8(PTR_DAT_0607d2c0);
    FUN_028c25b8(PTR_DAT_0607d2c8);
    FUN_028c25b8(PTR_DAT_0607d2d0);
    FUN_028c25b8(PTR_DAT_0607d2d8);
    if (*(long *)(lVar6 + 0x38) == 0) {
      FUN_028afdac(lVar6);
    }
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  lVar3 = *(long *)(lVar3 + 0x40);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator_46f7e7c
            (&uStack_60,lVar3,*(undefined8 *)PTR_DAT_0607d2b8);
  puVar1 = PTR_DAT_0607d2c8;
  do {
    uVar4 = System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___MoveNext_48a6b88
                      (&uStack_60,*(undefined8 *)puVar1);
    uVar2 = uStack_48;
    if ((uVar4 & 1) == 0) {
      lVar3 = 0;
      goto LAB_03286ef4;
    }
    lVar3 = **(long **)(lVar6 + 0x38);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50(lVar3);
    }
    lVar5 = thunk_FUN_0287a254(uVar2,lVar3);
    lVar7 = **(long **)(lVar6 + 0x38);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_028afd50(lVar7);
    }
  } while (lVar5 == 0);
  lVar3 = thunk_FUN_0287a254(lVar5,lVar7);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar5,lVar7);
  }
LAB_03286ef4:
  System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose_48a6cac
            (&uStack_60,*(undefined8 *)PTR_DAT_0607d2c0);
  return lVar3;
}


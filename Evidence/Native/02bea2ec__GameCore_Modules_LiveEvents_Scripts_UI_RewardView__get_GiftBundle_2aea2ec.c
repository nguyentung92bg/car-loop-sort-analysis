/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$get_GiftBundle
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__get_GiftBundle (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$get_GiftBundle
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o*
   _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__get_GiftBundle
   (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this, const MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__get_GiftBundle_2aea2ec(long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  if ((bRam000000000646e881 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607be30);
    FUN_028c25b8(PTR_DAT_0607d5c8);
    FUN_028c25b8(PTR_DAT_0607d5d0);
    FUN_028c25b8(PTR_DAT_0607d5d8);
    FUN_028c25b8(PTR_DAT_0607d5e0);
    bRam000000000646e881 = 1;
  }
  puVar3 = PTR_DAT_0607d5e0;
  lVar6 = *(long *)(param_1 + 0x90);
  if (lVar6 != 0) {
    lVar4 = *(long *)PTR_DAT_0607d5e0;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar3;
    }
    puVar2 = PTR_DAT_0607d5c8;
    lVar7 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
    if (lVar7 == 0) {
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar3;
      }
      uVar8 = **(undefined8 **)(lVar4 + 0xb8);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d5d0);
      System_Predicate_object____ctor_3873ed0(lVar7,uVar8,*(undefined8 *)PTR_DAT_0607d5d8,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
      *plVar5 = lVar7;
      thunk_FUN_028d9024(plVar5,lVar7);
    }
    plVar5 = (long *)System_Collections_Generic_List_object___Find_35b3e58
                               (lVar6,lVar7,*(undefined8 *)puVar2);
    if (plVar5 == (long *)0x0) {
      return (long *)0x0;
    }
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607be30 + 0x130);
    if (bVar1 <= *(byte *)(*plVar5 + 0x130)) {
      if (*(long *)(*(long *)(*plVar5 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607be30)
      {
        return plVar5;
      }
      return (long *)0x0;
    }
  }
  return (long *)0x0;
}


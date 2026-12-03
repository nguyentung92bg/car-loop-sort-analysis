/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$<OpenClaimedCardPacks>b__46_0
bool _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel___OpenClaimedCardPacks_b__46_0 (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$<OpenClaimedCardPacks>b__46_0
   bool 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel___OpenClaimedCardPacks_b__46_0
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this,
   const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel___OpenClaimedCardPacks_b__46_0_2a81664
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam000000000646e554 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bcb0);
    FUN_028c25b8(PTR_DAT_0607bcb8);
    FUN_028c25b8(PTR_DAT_0607bcc0);
    FUN_028c25b8(PTR_DAT_0607bcc8);
    FUN_028c25b8(PTR_DAT_0607bc30);
    bRam000000000646e554 = 1;
  }
  puVar1 = PTR_DAT_0607bc30;
  if (*(long *)(param_1 + 0x68) != 0) {
    lVar3 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___get_Elements_3868e94
                      (*(long *)(param_1 + 0x68),*(undefined8 *)PTR_DAT_0607bcb8);
    lVar5 = *(long *)puVar1;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c(lVar5);
      lVar5 = *(long *)puVar1;
    }
    lVar6 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x10);
    if (lVar6 == 0) {
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c(lVar5);
        lVar5 = *(long *)puVar1;
      }
      uVar7 = **(undefined8 **)(lVar5 + 0xb8);
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607bcc0);
      System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607bcc8,0);
      plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
      *plVar4 = lVar6;
      thunk_FUN_028d9024(plVar4,lVar6);
    }
    if (lVar3 != 0) {
      uVar2 = System_Collections_Generic_List_object___Exists_35b3e1c
                        (lVar3,lVar6,*(undefined8 *)PTR_DAT_0607bcb0);
      return ~uVar2 & 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.BonusBank.BonusBankContainer$$SetLockedState
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__SetLockedState (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.BonusBank.BonusBankContainer$$SetLockedState
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__SetLockedState
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer_o*
   __this, bool isActive, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__SetLockedState_2acbf70
               (long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if ((bRam000000000646e79d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cda8);
    FUN_028c25b8(PTR_DAT_0607cdb0);
    FUN_028c25b8(PTR_DAT_0607cdb8);
    FUN_028c25b8(PTR_DAT_0607cdc0);
    bRam000000000646e79d = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
  if (*(long *)(param_1 + 0x40) != 0) {
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x40),param_2 & 1,0);
    puVar2 = PTR_DAT_0607cdb0;
    puVar1 = PTR_DAT_0607cda8;
    if (*(long *)(param_1 + 0x48) != 0) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_38,*(long *)(param_1 + 0x48),*(undefined8 *)PTR_DAT_0607cdc0);
      while( true ) {
        uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_38,*(undefined8 *)puVar2);
        if ((uVar3 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_38,*(undefined8 *)puVar1);
          return;
        }
        if (lStack_28 == 0) break;
        UnityEngine_UI_Selectable__set_interactable_5acdf48(lStack_28,param_2 & 1,0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


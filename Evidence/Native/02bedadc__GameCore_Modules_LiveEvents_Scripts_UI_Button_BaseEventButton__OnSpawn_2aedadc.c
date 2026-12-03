/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$OnSpawn
void _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__OnSpawn (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$OnSpawn
   void _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__OnSpawn
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__OnSpawn_2aedadc(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam000000000646e8a8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e18);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e8a8 = 1;
  }
  if ((param_1[6] != 0) && (lVar2 = *(long *)(param_1[6] + 0x100), lVar2 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar2,0);
    if (param_1[6] != 0) {
      lVar2 = *(long *)(param_1[6] + 0x100);
      uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      UnityEngine_Events_UnityAction___ctor_587b6fc
                (uVar3,param_1,*(undefined8 *)(*param_1 + 0x340),0);
      puVar1 = PTR_DAT_06072e18;
      if (lVar2 != 0) {
        UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar2,uVar3,0);
        lVar4 = *(long *)puVar1;
        lVar2 = *(long *)(lVar4 + 0x38);
        if (lVar2 == 0) {
          FUN_028afdac(lVar4);
          lVar2 = *(long *)(lVar4 + 0x38);
        }
        lVar2 = *(long *)(lVar2 + 0x10);
        if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
          lVar2 = FUN_028afd50();
        }
        if (*(int *)(lVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar2 = *(long *)(*(long *)(lVar4 + 0x38) + 0x10);
        if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
          lVar2 = FUN_028afd50();
        }
                    /* WARNING: Could not recover jumptable at 0x02bedbec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x328))
                  (param_1,**(undefined8 **)(lVar2 + 0xb8),*(undefined8 *)(*param_1 + 0x330));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


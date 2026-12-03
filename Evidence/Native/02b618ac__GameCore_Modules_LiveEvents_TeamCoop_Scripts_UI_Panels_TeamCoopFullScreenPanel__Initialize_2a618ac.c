/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$Initialize
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__Initialize (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$Initialize
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__Initialize
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__Initialize_2a618ac
          (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if ((bRam000000000646e447 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b330);
    FUN_028c25b8(PTR_DAT_0607b338);
    FUN_028c25b8(PTR_DAT_0607b340);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e447 = 1;
  }
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  puVar2 = PTR_DAT_0607b338;
  puVar1 = PTR_DAT_060713b0;
  if (param_1[7] != 0) {
    lVar4 = *(long *)(param_1[7] + 0x100);
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar3,param_1,*(undefined8 *)puVar2,0);
    if (lVar4 != 0) {
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar4,uVar3,0);
      puVar2 = PTR_DAT_0607b340;
      if (param_1[6] != 0) {
        lVar4 = *(long *)(param_1[6] + 0x100);
        if (lVar4 != 0) {
          uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
          UnityEngine_Events_UnityAction___ctor_587b6fc(uVar3,param_1,*(undefined8 *)puVar2,0);
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar4,uVar3,0);
        }
        puVar2 = PTR_DAT_0607b330;
        if (param_1[0xd] != 0) {
          lVar4 = *(long *)(param_1[0xd] + 0x100);
          uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
          UnityEngine_Events_UnityAction___ctor_587b6fc(uVar3,param_1,*(undefined8 *)puVar2,0);
          if (lVar4 != 0) {
            UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar4,uVar3,0);
            auVar5._8_8_ = 0;
            auVar5._0_8_ = param_1;
            return auVar5;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


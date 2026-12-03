/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberContainer$$Initialize<object>
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__Initialize_object_ (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer_o* __this, int32_t index, Il2CppObject* member, const MethodInfo_31995A0* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberContainer$$Initialize<object>
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__Initialize_object_
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer_o*
   __this, int32_t index, Il2CppObject* member, const MethodInfo_31995A0* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__Initialize_object__31995a0
               (long *param_1,undefined4 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06096988);
    FUN_028c25b8(PTR_DAT_0607b550);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 != (long *)0x0) {
    _GameCore_Modules_Race_Scripts_ScrollRect_Container_RaceContainer_object___Initialize_object__2f265cc
              (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 8));
    (**(code **)(*param_1 + 0x2b8))(param_1,1,*(undefined8 *)(*param_1 + 0x2c0));
    (**(code **)(*param_1 + 0x2a8))(param_1,*(undefined8 *)(*param_1 + 0x2b0));
    lVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__get_LiveEvent_2a65f18
                      (param_1,0);
    lVar5 = param_1[4];
    if ((lVar5 != 0) && (lVar2 != 0)) {
      lVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetRankReward_2a54654
                        (lVar2,*(int *)(lVar5 + 0x48) + 1,*(undefined4 *)(lVar5 + 0x38),0);
      puVar1 = PTR_DAT_0606d8f8;
      if ((bRam0000000006471f44 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8,lVar2,*(undefined8 *)PTR_DAT_06096988);
        bRam0000000006471f44 = 1;
      }
      lVar5 = param_1[0xe];
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
      if ((uVar3 & 1) != 0) {
        plVar4 = (long *)param_1[0xe];
        if (plVar4 != (long *)0x0) {
          (**(code **)(*plVar4 + 0x1f8))
                    (_UNK_012b5f30,plVar4,lVar2,0,0,0,0,0,*(undefined8 *)(*plVar4 + 0x200));
          if ((param_1[0xe] != 0) &&
             (lVar5 = UnityEngine_Component__get_gameObject_58657f8(param_1[0xe],0), lVar5 != 0)) {
            if (pcRam00000000064806b0 == (code *)0x0) {
              pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
            }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam00000000064806b0)(lVar5,lVar2 != 0);
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


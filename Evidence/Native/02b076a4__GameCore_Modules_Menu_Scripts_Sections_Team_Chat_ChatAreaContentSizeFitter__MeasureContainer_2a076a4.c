/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$MeasureContainer
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__MeasureContainer (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer_o* container, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$MeasureContainer
   bool 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__MeasureContainer
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this,
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer_o* container, const
   MethodInfo* method); */

bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__MeasureContainer_2a076a4
               (undefined1 param_1 [16],float param_2,undefined8 param_3,long *param_4)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  if ((bRam000000000646e156 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077350);
    bRam000000000646e156 = 1;
  }
  if (((param_4 != (long *)0x0) && (lVar5 = param_4[5], lVar5 != 0)) &&
     (lVar3 = UnityEngine_Component__get_gameObject_58657f8(lVar5,0), lVar3 != 0)) {
    uVar4 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar3,0);
    if ((uVar4 & 1) == 0) {
      bVar2 = false;
    }
    else {
      (**(code **)(*param_4 + 0x288))(param_4,*(undefined8 *)(*param_4 + 0x290));
      puVar1 = PTR_DAT_06077350;
      if (*(int *)(*(long *)PTR_DAT_06077350 + 0xe0) == 0) {
        FUN_028c272c();
      }
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate_5ac0ec8(lVar5,0);
      UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar5,0);
      if (param_2 <= 0.0) {
        (**(code **)(*param_4 + 0x288))(param_4,*(undefined8 *)(*param_4 + 0x290));
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate_5ac0ec8(lVar5,0);
      }
      UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar5,0);
      bVar2 = 0.0 < param_2;
    }
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


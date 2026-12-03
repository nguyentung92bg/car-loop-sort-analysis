/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$GetTargetPositionY
float _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetTargetPositionY (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this, UnityEngine_RectTransform_o* rect, int32_t direction, System_Nullable_int__o index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$GetTargetPositionY
   float 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetTargetPositionY
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this,
   UnityEngine_RectTransform_o* rect, int32_t direction, System_Nullable_int__o index, const
   MethodInfo* method); */

float _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetTargetPositionY_2a073c0
                (undefined1 param_1 [16],float param_2,undefined1 param_3 [16],float param_4,
                long param_5,long param_6,int param_7,ulong param_8)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  ulong uStack_48;
  
  uStack_48 = param_8;
  if ((bRam000000000646e155 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079638);
    FUN_028c25b8(PTR_DAT_06079640);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    bRam000000000646e155 = 1;
  }
  lVar3 = *(long *)(param_5 + 0x38);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x18) == 0) {
      if (((*(long *)(param_5 + 0x20) != 0) &&
          (lVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_RectTransform_2a075d8
                             (), lVar3 != 0)) &&
         (UnityEngine_RectTransform__get_rect_5872aac(lVar3,0), param_6 != 0)) {
        fVar4 = param_4;
        UnityEngine_RectTransform__get_rect_5872aac(param_6,0);
        fVar5 = *(float *)(param_5 + 0x2c);
        lVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__get_RectTransform_2a06db8
                          (param_5);
        if (lVar3 != 0) {
          UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar3,0);
          return (fVar5 + (fVar4 * 0.5 - param_4 * 0.5)) - param_2;
        }
      }
    }
    else if ((param_7 == 2) || ((param_8 & 0xff) != 0)) {
      if ((param_8 & 0xff) == 0) {
        System_Nullable_int____ctor_37d569c(&uStack_48,0,*(undefined8 *)PTR_DAT_0606d978);
        lVar3 = *(long *)(param_5 + 0x38);
        uVar1 = System_Nullable_int___get_Value_37d56b4(&uStack_48,*(undefined8 *)PTR_DAT_0606e3c0);
        if (lVar3 == 0) goto LAB_02b075d4;
      }
      else {
        uVar1 = System_Nullable_int___get_Value_37d56b4(&uStack_48,*(undefined8 *)PTR_DAT_0606e3c0);
      }
      plVar2 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                 (lVar3,uVar1,*(undefined8 *)PTR_DAT_06079640);
      if ((plVar2 != (long *)0x0) &&
         (fVar4 = (float)(**(code **)(*plVar2 + 0x1f8))(plVar2,*(undefined8 *)(*plVar2 + 0x200)),
         param_6 != 0)) {
        fVar5 = *(float *)(param_5 + 0x30);
        UnityEngine_RectTransform__get_rect_5872aac(param_6,0);
        fVar4 = fVar4 + fVar5;
        fVar5 = 0.5;
        goto LAB_02b075b4;
      }
    }
    else {
      plVar2 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                 (lVar3,*(int *)(lVar3 + 0x18) + -1,*(undefined8 *)PTR_DAT_06079640)
      ;
      if ((plVar2 != (long *)0x0) &&
         (fVar4 = (float)(**(code **)(*plVar2 + 0x208))(plVar2,*(undefined8 *)(*plVar2 + 0x210)),
         param_6 != 0)) {
        fVar5 = *(float *)(param_5 + 0x30);
        UnityEngine_RectTransform__get_rect_5872aac(param_6,0);
        fVar4 = fVar4 - fVar5;
        fVar5 = -0.5;
LAB_02b075b4:
        return fVar4 + param_4 * fVar5;
      }
    }
  }
LAB_02b075d4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


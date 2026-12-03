/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$LerpContentSizeFitter
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__LerpContentSizeFitter (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, UnityEngine_Vector3_o targetPos, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$LerpContentSizeFitter
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__LerpContentSizeFitter
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, UnityEngine_Vector3_o
   targetPos, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__LerpContentSizeFitter_2a0e130
               (float param_1,float param_2,float param_3,long param_4)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (*(long *)(param_4 + 0x30) != 0) {
    fVar5 = param_3;
    fVar7 = param_2;
    lVar1 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_4 + 0x30),0);
    if ((*(long *)(param_4 + 0x30) != 0) &&
       (lVar2 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_4 + 0x30),0),
       lVar2 != 0)) {
      fVar3 = (float)UnityEngine_Transform__get_position_5873c08(lVar2,0);
      fVar4 = (float)UnityEngine_Time__get_deltaTime_58713a0(0);
      fVar4 = fVar4 * 5.0;
      fVar6 = fVar4;
      if (1.0 < fVar4) {
        fVar6 = 1.0;
      }
      if (fVar4 < 0.0) {
        fVar6 = 0.0;
      }
      if (lVar1 != 0) {
        fVar7 = fVar7 + (param_2 - fVar7) * fVar6;
        UnityEngine_Transform__set_position_5873ca8
                  (fVar3 + (param_1 - fVar3) * fVar6,fVar7,fVar5 + (param_3 - fVar5) * fVar6,lVar1,0
                  );
        lVar1 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                          (param_4);
        if (cRam000000000646d32b == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d32b = '\x01';
        }
        if (lVar1 != 0) {
          *(undefined8 *)(lVar1 + 0xb8) = **(undefined8 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
          _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ScrollMoved_2a08280
                    (param_4);
          if ((*(long *)(param_4 + 0x30) != 0) &&
             (lVar1 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_4 + 0x30),0),
             lVar1 != 0)) {
            fVar5 = (float)UnityEngine_Transform__get_position_5873c08(lVar1,0);
            if (*(float *)(param_4 + 0x78) <=
                (fVar5 - param_1) * (fVar5 - param_1) + (fVar7 - param_2) * (fVar7 - param_2)) {
              return;
            }
            if ((*(long *)(param_4 + 0x30) != 0) &&
               (lVar1 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_4 + 0x30),0),
               lVar1 != 0)) {
              if (pcRam0000000006480e00 == (code *)0x0) {
                pcRam0000000006480e00 = (code *)FUN_028c257c(&UNK_012939a6,0);
              }
              (*pcRam0000000006480e00)(lVar1,&stack0xffffffffffffffd0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


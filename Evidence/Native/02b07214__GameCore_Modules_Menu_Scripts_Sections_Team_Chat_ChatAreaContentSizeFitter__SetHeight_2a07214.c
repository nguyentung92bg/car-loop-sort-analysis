/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$SetHeight
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__SetHeight (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$SetHeight
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__SetHeight
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__SetHeight_2a07214
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam000000000646e154 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079648);
    FUN_028c25b8(PTR_DAT_06079650);
    FUN_028c25b8(PTR_DAT_06079658);
    FUN_028c25b8(PTR_DAT_06079660);
    FUN_028c25b8(PTR_DAT_06079638);
    bRam000000000646e154 = 1;
  }
  puVar3 = PTR_DAT_06079660;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  lVar4 = *(long *)(param_1 + 0x38);
  if (lVar4 != 0) {
    fVar6 = 0.0;
    if (1 < *(int *)(lVar4 + 0x18)) {
      fVar6 = *(float *)(param_1 + 0x30) * (float)(*(int *)(lVar4 + 0x18) + -1);
    }
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x28) + fVar6;
    puVar2 = PTR_DAT_06079650;
    puVar1 = PTR_DAT_06079648;
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,lVar4,*(undefined8 *)puVar3);
    while( true ) {
      uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_48,*(undefined8 *)puVar2);
      if ((uVar5 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_48,*(undefined8 *)puVar1);
        return;
      }
      if (lStack_38 == 0) break;
      if (*(long *)(lStack_38 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar7 = *(float *)(param_1 + 0x48);
      UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(lStack_38 + 0x28),0);
      *(float *)(param_1 + 0x48) = fVar7 + fVar6;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


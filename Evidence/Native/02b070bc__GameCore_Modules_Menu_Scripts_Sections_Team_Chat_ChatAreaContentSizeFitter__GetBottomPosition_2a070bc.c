/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$GetBottomPosition
UnityEngine_Vector2_o _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetBottomPosition (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$GetBottomPosition
   UnityEngine_Vector2_o
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetBottomPosition
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this, const
   MethodInfo* method); */

float _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetBottomPosition_2a070bc
                (long param_1)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  
  if ((bRam000000000646e153 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06079638);
    FUN_028c25b8(PTR_DAT_06079640);
    bRam000000000646e153 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x38);
  if (lVar1 != 0) {
    if (*(int *)(lVar1 + 0x18) < 1) {
      if (cRam000000000646d32b == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d32b = '\x01';
      }
      fVar3 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
    }
    else {
      lVar1 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar1,*(int *)(lVar1 + 0x18) + -1,*(undefined8 *)PTR_DAT_06079640);
      if (lVar1 == 0) goto LAB_02b07200;
      uVar2 = *(undefined8 *)(lVar1 + 0x28);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_060711c8);
      }
      fVar3 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomPosition_2d11e90
                               (uVar2,0);
      if (cRam000000000646d460 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d460 = '\x01';
      }
      fVar3 = fVar3 - *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x10) *
                      (*(float *)(param_1 + 0x2c) / 100.0);
    }
    return fVar3;
  }
LAB_02b07200:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


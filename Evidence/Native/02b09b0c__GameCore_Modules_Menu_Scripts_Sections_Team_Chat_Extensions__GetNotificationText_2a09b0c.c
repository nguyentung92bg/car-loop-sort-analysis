/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetNotificationText
System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetNotificationText (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetNotificationText
   System_String_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetNotificationText
   (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetNotificationText_2a09b0c
          (long *param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646e16b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06079770);
    FUN_028c25b8(PTR_DAT_06079778);
    FUN_028c25b8(PTR_DAT_06079780);
    FUN_028c25b8(PTR_DAT_06079788);
    FUN_028c25b8(PTR_DAT_06079790);
    FUN_028c25b8(PTR_DAT_06079798);
    FUN_028c25b8(PTR_DAT_06079758);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_060797a0);
    FUN_028c25b8(PTR_DAT_060797a8);
    FUN_028c25b8(PTR_DAT_060797b0);
    FUN_028c25b8(PTR_DAT_060797b8);
    FUN_028c25b8(PTR_DAT_060797c0);
    FUN_028c25b8(PTR_DAT_060797c8);
    FUN_028c25b8(PTR_DAT_060797d0);
    FUN_028c25b8(PTR_DAT_060797d8);
    FUN_028c25b8(PTR_DAT_060797e0);
    FUN_028c25b8(PTR_DAT_060797e8);
    FUN_028c25b8(PTR_DAT_060797f0);
    FUN_028c25b8(PTR_DAT_060797f8);
    FUN_028c25b8(PTR_DAT_06079800);
    FUN_028c25b8(PTR_DAT_06079808);
    FUN_028c25b8(PTR_DAT_06079810);
    FUN_028c25b8(PTR_DAT_06079818);
    bRam000000000646e16b = 1;
  }
  if (param_1 == (long *)0x0) {
LAB_02b09da8:
    return **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  }
  lVar8 = *param_1;
  bVar2 = *(byte *)(lVar8 + 0x130);
  bVar3 = *(byte *)(*(long *)PTR_DAT_06079790 + 0x130);
  if ((bVar3 <= bVar2) &&
     (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar3 * 8 + -8) == *(long *)PTR_DAT_06079790)) {
    puVar9 = (undefined8 *)PTR_DAT_060797c8;
    puVar10 = (undefined8 *)PTR_DAT_060797c0;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      puVar9 = (undefined8 *)PTR_DAT_060797c8;
      puVar10 = (undefined8 *)PTR_DAT_060797c0;
    }
LAB_02b09f04:
    uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar9,*puVar10,0);
    lVar8 = param_1[8];
    lVar7 = param_1[9];
    goto LAB_02b09f20;
  }
  bVar3 = *(byte *)(*(long *)PTR_DAT_06079788 + 0x130);
  if ((bVar3 <= bVar2) &&
     (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar3 * 8 + -8) == *(long *)PTR_DAT_06079788)) {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_060797e0,*(undefined8 *)PTR_DAT_060797f0,0);
    lVar8 = param_1[0xb];
    lVar7 = param_1[0xc];
    if (*(int *)(*(long *)PTR_DAT_060796d8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060796d8);
    }
    uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__ResolveName_2a0a094
                      (lVar8,lVar7);
    lVar8 = param_1[8];
    lVar7 = param_1[9];
LAB_02b0a068:
    uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__ResolveName_2a0a094
                      (lVar8,lVar7);
LAB_02b0a074:
    System_ParamsArray___ctor_4ec1f78(&stack0xffffffffffffffd0,uVar5,uVar6,0);
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    uVar4 = System_String__FormatHelper_4d384bc(0,uVar4,&uStack_50);
    return uVar4;
  }
  bVar3 = *(byte *)(*(long *)PTR_DAT_06079770 + 0x130);
  if ((bVar2 < bVar3) ||
     (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06079770)) {
    bVar3 = *(byte *)(*(long *)PTR_DAT_06079778 + 0x130);
    if ((bVar2 < bVar3) ||
       (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06079778)) {
      bVar3 = *(byte *)(*(long *)PTR_DAT_06079780 + 0x130);
      if ((bVar3 <= bVar2) &&
         (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar3 * 8 + -8) == *(long *)PTR_DAT_06079780)) {
        puVar9 = (undefined8 *)PTR_DAT_060797f8;
        puVar10 = (undefined8 *)PTR_DAT_06079810;
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
          puVar9 = (undefined8 *)PTR_DAT_060797f8;
          puVar10 = (undefined8 *)PTR_DAT_06079810;
        }
        goto LAB_02b09f04;
      }
      bVar3 = *(byte *)(*(long *)PTR_DAT_06079798 + 0x130);
      if ((bVar3 <= bVar2) &&
         (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar3 * 8 + -8) == *(long *)PTR_DAT_06079798)) {
        lVar8 = param_1[0xf];
        iVar1 = *(int *)((long)param_1 + 0x7c);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar9 = (undefined8 *)PTR_DAT_06079800;
        if (iVar1 <= (int)lVar8) {
          puVar9 = (undefined8 *)PTR_DAT_060797a0;
        }
        puVar10 = (undefined8 *)PTR_DAT_060797d8;
        if (iVar1 <= (int)lVar8) {
          puVar10 = (undefined8 *)PTR_DAT_060797d0;
        }
        uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                          (*puVar9,*puVar10,0);
        lVar8 = param_1[0xb];
        lVar7 = param_1[0xc];
        if (*(int *)(*(long *)PTR_DAT_060796d8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_060796d8);
        }
        uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__ResolveName_2a0a094
                          (lVar8,lVar7);
        uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetRoleName_2a0a1c4
                          (*(undefined4 *)((long)param_1 + 0x7c));
        goto LAB_02b0a074;
      }
      bVar3 = *(byte *)(*(long *)PTR_DAT_06079758 + 0x130);
      if ((bVar2 < bVar3) ||
         (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06079758))
      goto LAB_02b09da8;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*(undefined8 *)PTR_DAT_060797b0,*(undefined8 *)PTR_DAT_060797e8,0);
      lVar8 = param_1[8];
      lVar7 = param_1[9];
      if (*(int *)(*(long *)PTR_DAT_060796d8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_060796d8);
      }
      uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__ResolveName_2a0a094
                        (lVar8,lVar7);
      lVar8 = param_1[10];
      lVar7 = param_1[0xb];
      goto LAB_02b0a068;
    }
    puVar9 = (undefined8 *)PTR_DAT_060797a8;
    puVar10 = (undefined8 *)PTR_DAT_06079808;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      puVar9 = (undefined8 *)PTR_DAT_060797a8;
      puVar10 = (undefined8 *)PTR_DAT_06079808;
    }
  }
  else {
    puVar9 = (undefined8 *)PTR_DAT_06079818;
    puVar10 = (undefined8 *)PTR_DAT_060797b8;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      puVar9 = (undefined8 *)PTR_DAT_06079818;
      puVar10 = (undefined8 *)PTR_DAT_060797b8;
    }
  }
  uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar9,*puVar10,0);
  lVar8 = param_1[0xb];
  lVar7 = param_1[0xc];
LAB_02b09f20:
  if (*(int *)(*(long *)PTR_DAT_060796d8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_060796d8);
  }
  uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__ResolveName_2a0a094
                    (lVar8,lVar7);
  System_ParamsArray___ctor_4ec1ed8(&stack0xffffffffffffffd0,uVar5,0);
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uVar4 = System_String__FormatHelper_4d384bc(0,uVar4,&uStack_50);
  return uVar4;
}


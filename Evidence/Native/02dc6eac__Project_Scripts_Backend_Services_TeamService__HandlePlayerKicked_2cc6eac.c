/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$HandlePlayerKicked
void _Project_Scripts_Backend_Services_TeamService__HandlePlayerKicked (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$HandlePlayerKicked
   void _Project_Scripts_Backend_Services_TeamService__HandlePlayerKicked
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__HandlePlayerKicked_2cc6eac(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auStack_38 [8];
  
  puVar2 = PTR_DAT_060727c8;
  if ((bRam000000000646f90e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060886f8);
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06088700);
    FUN_028c25b8(PTR_DAT_06088708);
    bRam000000000646f90e = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a5 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a5 = '\x01';
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x28);
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078a60),
     puVar2 = PTR_DAT_06088708, lVar4 != 0)) {
    auStack_38[0] = _Project_Scripts_Backend_Services_ChatService__Reset_2caa9e8(lVar4,0);
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_38,0);
    lVar4 = *(long *)puVar2;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    puVar1 = PTR_DAT_060713e8;
    lVar7 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
    if (lVar7 == 0) {
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
      }
      uVar8 = **(undefined8 **)(lVar4 + 0xb8);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060886f8);
      System_Func_object__bool____ctor_4a60944(lVar7,uVar8,*(undefined8 *)PTR_DAT_06088700,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
      *plVar5 = lVar7;
      thunk_FUN_028d9024(plVar5,lVar7);
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar3 = _GameCore_Scripts_Commands_CommandManager__RemovePanelCommands_2986110(lVar7,0);
    uVar6 = _Project_Scripts_Backend_Services_TeamService__get_IsTeamSectionActive_2cc7098();
    if ((iVar3 < 1) && ((uVar6 & 1) == 0)) {
      _Project_Scripts_Backend_Services_TeamService__set_HasPendingKickMessage_2cc6e3c(uVar6,1);
    }
    else {
      _Project_Scripts_Backend_Services_TeamService__ShowKickMessage_2cc7194();
    }
    lVar4 = *(long *)(param_1 + 0x30);
    if (lVar4 != 0) {
      (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar4 + 0x28));
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


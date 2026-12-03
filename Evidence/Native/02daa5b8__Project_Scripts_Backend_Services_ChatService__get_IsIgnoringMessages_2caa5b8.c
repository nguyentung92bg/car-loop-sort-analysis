/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$get_IsIgnoringMessages
bool _Project_Scripts_Backend_Services_ChatService__get_IsIgnoringMessages (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$get_IsIgnoringMessages
   bool _Project_Scripts_Backend_Services_ChatService__get_IsIgnoringMessages
   (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_ChatService__get_IsIgnoringMessages_2caa5b8(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  
  if ((bRam000000000646f845 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f845 = 1;
  }
  puVar1 = PTR_DAT_060727c8;
  if (*(char *)(param_1 + 0x30) != '\0') {
    return true;
  }
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_06078700;
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
  if ((lVar3 != 0) &&
     (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078700),
     lVar3 != 0)) {
    uVar4 = _Project_Scripts_Backend_Services_TeamService__get_ServiceAvailable_2cc2d60(lVar3,0);
    if ((uVar4 & 1) == 0) {
      return true;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
    if ((lVar3 != 0) &&
       (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)puVar2), lVar3 != 0)) {
      uVar4 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70(lVar3,0);
      if ((uVar4 & 1) == 0) {
        return true;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646e0a3 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a3 = '\x01';
      }
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
                    /* try { // try from 02daa714 to 02eaa803 has its CatchHandler @ 02daa714
                       catch() { ... } // from try @ 02daa714 with catch @ 02daa714
                       catch() { ... } // from try @ 02daac10 with catch @ 02daa714
                       catch() { ... } // from try @ 02daac88 with catch @ 02daa714
                       catch() { ... } // from try @ 02daad00 with catch @ 02daa714
                       catch() { ... } // from try @ 02daad50 with catch @ 02daa714 */
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
      if (((lVar3 != 0) &&
          (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)puVar2), lVar3 != 0))
         && (lVar3 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar3,0),
            lVar3 != 0)) {
        return *(char *)(lVar3 + 0x38) == '\0';
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


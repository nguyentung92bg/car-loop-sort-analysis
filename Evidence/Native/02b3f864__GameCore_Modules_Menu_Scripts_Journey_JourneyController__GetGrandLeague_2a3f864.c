/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$GetGrandLeague
_GameCore_Modules_Menu_Scripts_Journey_Milestone_o* _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetGrandLeague (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$GetGrandLeague
   _GameCore_Modules_Menu_Scripts_Journey_Milestone_o*
   _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetGrandLeague
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetGrandLeague_2a3f864(long param_1)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x30);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e35e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a8f8);
    FUN_028c25b8(PTR_DAT_0607a900);
    bRam000000000646e35e = 1;
  }
  lVar2 = *(long *)(lVar2 + 0x18);
  if (lVar2 != 0) {
    uVar1 = *(int *)(lVar2 + 0x18) - 1;
    if (*(uint *)(lVar2 + 0x18) <= uVar1) {
      System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                (0,uVar1,*(undefined8 *)PTR_DAT_0607a900);
    }
    lVar2 = *(long *)(lVar2 + 0x10);
    if (lVar2 != 0) {
      if (uVar1 < *(uint *)(lVar2 + 0x18)) {
        return *(undefined8 *)(lVar2 + (long)(int)uVar1 * 8 + 0x20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


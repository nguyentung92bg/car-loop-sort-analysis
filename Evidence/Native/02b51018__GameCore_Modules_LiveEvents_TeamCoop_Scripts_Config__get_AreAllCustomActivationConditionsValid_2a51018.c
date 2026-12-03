/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Config$$get_AreAllCustomActivationConditionsValid
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_AreAllCustomActivationConditionsValid (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Config$$get_AreAllCustomActivationConditionsValid
   bool 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_AreAllCustomActivationConditionsValid
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_AreAllCustomActivationConditionsValid_2a51018
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  
  if ((bRam000000000646e39c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
                    /* try { // try from 02b51040 to 02c510c7 has its CatchHandler @ 02b512d4 */
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e39c = 1;
  }
  puVar1 = PTR_DAT_060727c8;
  if (0 < *(int *)(param_1 + 0x4c)) {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x20);
                    /* try { // try from 02b510c8 to 02c51183 has its CatchHandler @ 02b509ac */
    if ((lVar2 == 0) ||
       (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06078700),
       lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = _Project_Scripts_Backend_Services_TeamService__get_ServiceAvailable_2cc2d60(lVar2,0);
    puVar1 = PTR_DAT_06073130;
    if ((uVar3 & 1) != 0) {
      lVar2 = *(long *)PTR_DAT_06073130;
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
        lVar2 = *(long *)puVar1;
      }
      if (**(long **)(lVar2 + 0xb8) != 0) {
        return *(int *)(**(long **)(lVar2 + 0xb8) + 0x1b0) == 1;
      }
    }
  }
  return false;
}


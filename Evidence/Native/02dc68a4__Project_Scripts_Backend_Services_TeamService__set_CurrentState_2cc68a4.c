/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$set_CurrentState
void _Project_Scripts_Backend_Services_TeamService__set_CurrentState (_Project_Scripts_Backend_Services_TeamService_o* __this, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$set_CurrentState
   void _Project_Scripts_Backend_Services_TeamService__set_CurrentState
   (_Project_Scripts_Backend_Services_TeamService_o* __this, int32_t value, const MethodInfo*
   method); */

void _Project_Scripts_Backend_Services_TeamService__set_CurrentState_2cc68a4
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_06071070;
                    /* try { // try from 02dc68c0 to 02ec68cb has its CatchHandler @ 02dc6ac8 */
  if ((bRam000000000646f904 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060886d0);
                    /* try { // try from 02dc68d8 to 02ec695f has its CatchHandler @ 02dc6b14 */
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06088598);
    bRam000000000646f904 = 1;
  }
  puVar3 = PTR_DAT_060886d0;
  puVar2 = PTR_DAT_06088598;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = *(undefined8 *)puVar2;
  lVar7 = *(long *)puVar3;
  puVar8 = *(undefined8 **)(lVar7 + 0x38);
  if (puVar8 == (undefined8 *)0x0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_06071070);
    puVar8 = *(undefined8 **)(lVar7 + 0x38);
    if (puVar8 == (undefined8 *)0x0) {
      FUN_028afdac(lVar7);
      puVar8 = *(undefined8 **)(lVar7 + 0x38);
    }
  }
  uStack_24 = param_2;
  uVar6 = thunk_FUN_02879f80(*puVar8,&uStack_24);
  if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606dd58);
  }
  uVar4 = System_Convert__ToInt32_4e35768(uVar6,0);
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_06071070);
  }
  _GameCore_Scripts_Utilities_LSPlayerPrefs__SetInt_2d02560(uVar5,uVar4,0);
  return;
}


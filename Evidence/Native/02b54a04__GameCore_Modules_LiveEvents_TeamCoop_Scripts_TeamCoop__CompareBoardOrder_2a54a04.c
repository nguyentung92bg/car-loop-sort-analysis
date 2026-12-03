/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$CompareBoardOrder
int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CompareBoardOrder (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t firstState, int32_t firstScore, int32_t firstIndex, int32_t secondState, int32_t secondScore, int32_t secondIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$CompareBoardOrder
   int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CompareBoardOrder
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t firstState, int32_t
   firstScore, int32_t firstIndex, int32_t secondState, int32_t secondScore, int32_t secondIndex,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CompareBoardOrder_2a54a04
               (undefined8 param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,
               undefined4 param_6,undefined4 param_7)

{
  undefined *puVar1;
  int iVar2;
  uint uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar1 = PTR_DAT_0607af78;
  uStack_38 = param_6;
  uStack_34 = param_4;
  if ((bRam000000000646e3df & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607af78);
    bRam000000000646e3df = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (param_2 != 2) {
    param_2 = (uint)(param_2 != 1);
  }
  if (param_5 != 2) {
    param_5 = (uint)(param_5 != 1);
  }
  uStack_44 = param_2;
  iVar2 = System_Int32__CompareTo_4eb013c(&uStack_44,param_5,0);
  if ((iVar2 == 0) && (iVar2 = System_Int32__CompareTo_4eb013c(&uStack_38,param_3,0), iVar2 == 0)) {
    System_Int32__CompareTo_4eb013c(&uStack_34,param_7,0);
  }
  return;
}


/* IL2CPP: _Project.Scripts.Gameplay.Items.States.HolderState$$.ctor
void _Project_Scripts_Gameplay_Items_States_HolderState___ctor (_Project_Scripts_Gameplay_Items_States_HolderState_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.States.HolderState$$.ctor
   void _Project_Scripts_Gameplay_Items_States_HolderState___ctor
   (_Project_Scripts_Gameplay_Items_States_HolderState_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, int32_t type, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Items_States_HolderState___ctor_2b685a8
               (long *param_1,undefined8 param_2,undefined4 param_3)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  
  puVar4 = PTR_DAT_06071410;
  if ((bRam000000000646eccc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071410);
    bRam000000000646eccc = 1;
  }
  _Project_Scripts_Gameplay_States_BaseState___ctor_28caa80(param_1,0);
  (**(code **)(*param_1 + 0x208))(param_1,param_2,*(undefined8 *)(*param_1 + 0x210));
  *(undefined4 *)(param_1 + 2) = param_3;
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Object___ctor_4ef61b4(lVar5,0);
  *(undefined4 *)(lVar5 + 0x10) = param_3;
  param_1 = param_1 + 3;
  *param_1 = lVar5;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)param_1 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)param_1 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


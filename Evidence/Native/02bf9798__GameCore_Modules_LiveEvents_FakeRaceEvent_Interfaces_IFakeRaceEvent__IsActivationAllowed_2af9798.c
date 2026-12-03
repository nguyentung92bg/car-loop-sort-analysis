/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$IsActivationAllowed
bool _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__IsActivationAllowed (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$IsActivationAllowed
   bool _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__IsActivationAllowed
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__IsActivationAllowed_2af9798
          (long *param_1)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  
  if ((bRam000000000646e91f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d840);
    bRam000000000646e91f = 1;
  }
  if (param_1 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607d840 + 0x130);
    if ((*(byte *)(*param_1 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*param_1 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0607d840))
    {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(param_1);
    }
    fVar4 = (float)(**(code **)(*param_1 + 0x2c8))(param_1,*(undefined8 *)(*param_1 + 0x2d0));
    lVar2 = (**(code **)(*param_1 + 0x388))(param_1,*(undefined8 *)(*param_1 + 0x390));
    if (lVar2 != 0) {
      if ((float)*(int *)(lVar2 + 0x38) <= fVar4 + 300.0) {
        uVar3 = 1;
      }
      else {
        (**(code **)(*param_1 + 0x418))(param_1,*(undefined8 *)(*param_1 + 0x420));
        uVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
        if ((int)uVar3 != 0) {
          (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
          uVar3 = 0;
        }
      }
      return uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


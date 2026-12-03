/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$SpawnAnimationObject
Cysharp_Threading_Tasks_UniTask_RemoveColorViewAnimation__o _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__SpawnAnimationObject (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$SpawnAnimationObject
   Cysharp_Threading_Tasks_UniTask_RemoveColorViewAnimation__o
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__SpawnAnimationObject
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__SpawnAnimationObject_2a29e88
               (undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_0607a0c8;
  if ((bRam000000000646e25a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a0d0);
    FUN_028c25b8(PTR_DAT_0607a0c8);
    FUN_028c25b8(PTR_DAT_0607a0d8);
    bRam000000000646e25a = 1;
  }
  puVar2 = PTR_DAT_0607a0d8;
  uStack_40 = 0;
  uStack_70 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  lVar4 = *(long *)puVar1;
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  lVar3 = *(long *)(lVar4 + 0x38);
  if (lVar3 == 0) {
    FUN_028afdac(lVar4);
    lVar3 = *(long *)(lVar4 + 0x38);
  }
  _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__SpawnAnimationObject_d__30__MoveNext_2b5a204
            (&uStack_70,*(undefined8 *)(lVar3 + 0x10));
  FUN_02a2d864(&uStack_88,(ulong)&uStack_70 | 8,*(undefined8 *)puVar2);
  param_1[2] = uStack_78;
  param_1[1] = uStack_80;
  *param_1 = uStack_88;
  return;
}


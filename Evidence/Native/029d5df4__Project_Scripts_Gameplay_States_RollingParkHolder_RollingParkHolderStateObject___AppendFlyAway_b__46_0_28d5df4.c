/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$<AppendFlyAway>b__46_0
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject___AppendFlyAway_b__46_0 (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, float progress, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$<AppendFlyAway>b__46_0
   void 
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject___AppendFlyAway_b__46_0
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, float
   progress, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject___AppendFlyAway_b__46_0_28d5df4
               (float param_1,long param_2)

{
  float fVar1;
  long lVar2;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  
  fVar1 = _UNK_012b5a0c;
  func_0x05c86cd0(param_1 * _UNK_012b5a0c);
  sincosf((param_1 + param_1 + param_1 + param_1) * fVar1,auStack_44,auStack_48);
  lVar2 = *(long *)(param_2 + 0x50);
  UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,0);
  if (lVar2 != 0) {
    if (pcRam0000000006480e30 == (code *)0x0) {
      pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b,0);
    }
    (*pcRam0000000006480e30)(lVar2,&stack0xffffffffffffffd0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


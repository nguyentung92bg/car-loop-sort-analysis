/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$Awake
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__Awake (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$Awake
   void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__Awake
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__Awake_2a26eb8
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = UnityEngine_UI_Graphic__get_canvas_595b18c(*(long *)(param_1 + 0x20),0);
  *(undefined8 *)(param_1 + 0x70) = uVar3;
  thunk_FUN_028d9024();
  _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__EnsureRuntimeMaterial_2a26ef8
            (param_1);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e247 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06079de8);
    bRam000000000646e247 = 1;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x68);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar3,0,0);
  puVar1 = PTR_DAT_06079de8;
  if ((uVar2 & 1) != 0) {
    lVar4 = *(long *)(param_1 + 0x68);
    if (*(int *)(*(long *)PTR_DAT_06079de8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (lVar4 == 0) goto LAB_02b1f490;
    UnityEngine_Material__SetFloat_5846a04(0,lVar4,**(undefined4 **)(*(long *)puVar1 + 0xb8),0);
  }
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x20),0), lVar4 != 0
     )) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar4,0);
    return;
  }
LAB_02b1f490:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _Project.Scripts.Gameplay.States.GameUnitState$$PlayVFXAnimation
void _Project_Scripts_Gameplay_States_GameUnitState__PlayVFXAnimation (_Project_Scripts_Gameplay_States_GameUnitState_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.GameUnitState$$PlayVFXAnimation
   void _Project_Scripts_Gameplay_States_GameUnitState__PlayVFXAnimation
   (_Project_Scripts_Gameplay_States_GameUnitState_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_GameUnitState__PlayVFXAnimation_28caebc(long *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646d5a8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a98);
                    /* try { // try from 029caeec to 02acaeef has its CatchHandler @ 029caf18 */
    FUN_028c25b8(PTR_DAT_06071430);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d5a8 = 1;
  }
                    /* try { // try from 029caf0c to 02acaf13 has its CatchHandler @ 029caf24 */
                    /* try { // try from 029caf14 to 02acaf6f has its CatchHandler @ 029cacac */
  lVar3 = (**(code **)(*param_1 + 0x218))(param_1,*(undefined8 *)(*param_1 + 0x220));
                    /* catch() { ... } // from try @ 029caeec with catch @ 029caf18 */
  if (lVar3 != 0) {
                    /* catch() { ... } // from try @ 029cae74 with catch @ 029caf20 */
    if (*(char *)(lVar3 + 0x28) == '\0') {
      return;
    }
                    /* catch() { ... } // from try @ 029cae28 with catch @ 029caf24
                       catch() { ... } // from try @ 029cae54 with catch @ 029caf24
                       catch() { ... } // from try @ 029caf0c with catch @ 029caf24 */
    if (param_1[6] != 0) {
      uVar1 = *(undefined4 *)(lVar3 + 0x2c);
      lVar4 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
                    /* catch() { ... } // from try @ 029cad50 with catch @ 029caf4c */
      lVar3 = UnityEngine_Component__get_transform_58657bc(param_1[6],0);
      puVar2 = PTR_DAT_06070a98;
      if (lVar3 != 0) {
        UnityEngine_Transform__get_position_5873c08(lVar3,0);
        uStack_30 = 0;
        uStack_28 = 0;
                    /* try { // try from 029caf70 to 02acafaf has its CatchHandler @ 029caf70
                       catch() { ... } // from try @ 029caf70 with catch @ 029caf70
                       catch() { ... } // from try @ 029cb06c with catch @ 029caf70 */
        System_Nullable_Vector3____ctor_37dc328(&uStack_30,*(undefined8 *)puVar2);
        if (lVar4 != 0) {
          _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                    (lVar4,uVar1,0,uStack_30,uStack_28,0,0,*(undefined8 *)PTR_DAT_06071430);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 029cafb0 to 02acafbb has its CatchHandler @ 029cb098 */
  FUN_028c284c();
}


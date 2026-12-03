/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.LifeIndicator$$SetActiveTimerField
void _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__SetActiveTimerField (_GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.LifeIndicator$$SetActiveTimerField
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__SetActiveTimerField
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator_o* __this, bool isActive, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__SetActiveTimerField_2bacf98
               (long param_1,uint param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02cacfb0 to 02dacfb3 has its CatchHandler @ 02cad08c */
                    /* try { // try from 02cacfb4 to 02dacfb7 has its CatchHandler @ 02cad0a0 */
                    /* try { // try from 02cacfb8 to 02dacfbb has its CatchHandler @ 02cad07c */
                    /* try { // try from 02cacfbc to 02dacfbf has its CatchHandler @ 02cad068 */
  if ((bRam000000000646ef70 & 1) == 0) {
                    /* try { // try from 02cacfc0 to 02dacfc3 has its CatchHandler @ 02cad098 */
                    /* try { // try from 02cacfc4 to 02dacfcf has its CatchHandler @ 02cad0ac */
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02cacfd0 to 02dacfd3 has its CatchHandler @ 02cad080 */
    bRam000000000646ef70 = 1;
  }
                    /* try { // try from 02cacfd4 to 02dacfd7 has its CatchHandler @ 02cad030 */
                    /* try { // try from 02cacfd8 to 02dacfdb has its CatchHandler @ 02cad090 */
  uVar4 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 02cacfdc to 02dacfdf has its CatchHandler @ 02cad028 */
                    /* try { // try from 02cacfe0 to 02dacfe3 has its CatchHandler @ 02cad060 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02cacfe4 to 02dacfe7 has its CatchHandler @ 02cad05c */
    FUN_028c272c();
  }
                    /* try { // try from 02cacfe8 to 02dacfeb has its CatchHandler @ 02cad058 */
                    /* try { // try from 02cacfec to 02dacfef has its CatchHandler @ 02cad054 */
                    /* try { // try from 02cacff0 to 02dacff3 has its CatchHandler @ 02cad050 */
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
                    /* try { // try from 02cacff4 to 02dacff7 has its CatchHandler @ 02cad010 */
  if ((uVar2 & 1) != 0) {
                    /* catch() { ... } // from try @ 02cacccc with catch @ 02cacff8
                       try { // try from 02cacff8 to 02dad0c3 has its CatchHandler @ 02cac60c */
                    /* catch() { ... } // from try @ 02caccb4 with catch @ 02cacffc */
                    /* catch() { ... } // from try @ 02cac8e4 with catch @ 02cad000 */
                    /* catch() { ... } // from try @ 02cacc94 with catch @ 02cad004 */
                    /* catch() { ... } // from try @ 02cacc7c with catch @ 02cad008 */
    if ((*(long *)(param_1 + 0x40) != 0) &&
       (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x40),0),
       lVar3 != 0)) {
                    /* catch() { ... } // from try @ 02cacd40 with catch @ 02cad00c */
                    /* catch() { ... } // from try @ 02cacff4 with catch @ 02cad010 */
                    /* catch() { ... } // from try @ 02cacc58 with catch @ 02cad014
                       catch() { ... } // from try @ 02caccf0 with catch @ 02cad014 */
                    /* catch() { ... } // from try @ 02cac8ec with catch @ 02cad018 */
                    /* catch() { ... } // from try @ 02cac8c4 with catch @ 02cad01c */
                    /* catch() { ... } // from try @ 02cac854 with catch @ 02cad020 */
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar3,param_2 & 1);
      return;
    }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02caccfc with catch @ 02cad034 */
    FUN_028c284c();
  }
                    /* catch() { ... } // from try @ 02cac72c with catch @ 02cad024 */
                    /* catch() { ... } // from try @ 02cacfdc with catch @ 02cad028 */
                    /* catch() { ... } // from try @ 02cacd20 with catch @ 02cad02c */
                    /* catch() { ... } // from try @ 02cacfd4 with catch @ 02cad030 */
  return;
}


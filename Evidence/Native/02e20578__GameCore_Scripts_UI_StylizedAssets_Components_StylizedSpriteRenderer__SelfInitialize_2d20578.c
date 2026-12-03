/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedSpriteRenderer$$SelfInitialize
void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedSpriteRenderer__SelfInitialize (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedSpriteRenderer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedSpriteRenderer$$SelfInitialize
   void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedSpriteRenderer__SelfInitialize
   (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedSpriteRenderer_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedSpriteRenderer__SelfInitialize_2d20578
               (long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x30);
                    /* try { // try from 02e20584 to 02f20597 has its CatchHandler @ 02e20100 */
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e20594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x178))(plVar1,param_1,*(undefined8 *)(*plVar1 + 0x180));
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02e20598 to 02f205a7 has its CatchHandler @ 02e20624 */
  FUN_028c284c(0,param_1);
}


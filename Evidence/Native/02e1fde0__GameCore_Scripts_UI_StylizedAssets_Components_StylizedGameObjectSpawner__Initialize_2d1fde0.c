/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedGameObjectSpawner$$Initialize
void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedGameObjectSpawner__Initialize (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedGameObjectSpawner_o* __this, _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedGameObjectSpawner$$Initialize
   void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedGameObjectSpawner__Initialize
   (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedGameObjectSpawner_o* __this,
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedGameObjectSpawner__Initialize_2d1fde0
               (long param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uStack_38;
  
                    /* try { // try from 02e1fdfc to 02f1fdff has its CatchHandler @ 02e1fe88 */
  if ((bRam000000000646fbde & 1) == 0) {
                    /* try { // try from 02e1fe0c to 02f1fe13 has its CatchHandler @ 02e1fe80 */
    FUN_028c25b8(PTR_DAT_06073898);
                    /* try { // try from 02e1fe18 to 02f1fe4f has its CatchHandler @ 02e1fea0 */
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_06076060);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0608a008);
                    /* try { // try from 02e1fe50 to 02f1fe67 has its CatchHandler @ 02e1fae8 */
    bRam000000000646fbde = 1;
  }
  if (param_2 != (long *)0x0) {
                    /* try { // try from 02e1fe68 to 02f1fe77 has its CatchHandler @ 02e1fe8c */
    bVar1 = *(byte *)(*(long *)PTR_DAT_0608a008 + 0x130);
                    /* try { // try from 02e1fe7c to 02f1fe7f has its CatchHandler @ 02e1fe84 */
                    /* catch() { ... } // from try @ 02e1fe0c with catch @ 02e1fe80 */
                    /* catch() { ... } // from try @ 02e1fe7c with catch @ 02e1fe84 */
                    /* catch() { ... } // from try @ 02e1fdfc with catch @ 02e1fe88 */
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0608a008))
    {
                    /* catch() { ... } // from try @ 02e1fddc with catch @ 02e1fe8c
                       catch() { ... } // from try @ 02e1fe68 with catch @ 02e1fe8c */
      if (param_2[3] == 0) {
LAB_02e1ff88:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* try { // try from 02e1fe94 to 02f1fe97 has its CatchHandler @ 02e1ffa0 */
                    /* try { // try from 02e1fe98 to 02f1febb has its CatchHandler @ 02e1fae8 */
      iVar3 = UnityEngine_Object__GetInstanceID_586c12c(param_2[3],0);
      puVar2 = PTR_DAT_0606d8f8;
                    /* catch() { ... } // from try @ 02e1fe18 with catch @ 02e1fea0 */
      if ((*(char *)(param_1 + 0x48) == '\0') || (iVar3 != *(int *)(param_1 + 0x4c))) {
                    /* try { // try from 02e1febc to 02f1fed3 has its CatchHandler @ 02e1ff90 */
        puVar6 = (undefined8 *)(param_1 + 0x40);
        uVar7 = *puVar6;
        if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* try { // try from 02e1fed4 to 02f1ff7f has its CatchHandler @ 02e1fae8 */
        uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
        if ((uVar5 & 1) != 0) {
          uVar7 = *puVar6;
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          UnityEngine_Object__Destroy_586cfe0(uVar7,0);
        }
        lVar8 = param_2[3];
        uVar7 = *(undefined8 *)(param_1 + 0x38);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = UnityEngine_Object__Instantiate_object__31af74c
                          (lVar8,uVar7,*(undefined8 *)PTR_DAT_06076060);
        *puVar6 = uVar7;
        thunk_FUN_028d9024(puVar6,uVar7);
        if (param_2[3] == 0) goto LAB_02e1ff88;
        uVar4 = UnityEngine_Object__GetInstanceID_586c12c(param_2[3],0);
        uStack_38 = 0;
        System_Nullable_int____ctor_37d569c(&uStack_38,uVar4,*(undefined8 *)PTR_DAT_0606d978);
        *(undefined8 *)(param_1 + 0x48) = uStack_38;
      }
    }
  }
                    /* try { // try from 02e1ff80 to 02f1ff8f has its CatchHandler @ 02e1ff90 */
  return;
}


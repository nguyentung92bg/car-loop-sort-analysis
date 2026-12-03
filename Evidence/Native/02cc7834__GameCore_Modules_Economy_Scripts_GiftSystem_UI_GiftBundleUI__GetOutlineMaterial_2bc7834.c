/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$GetOutlineMaterial
UnityEngine_Material_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__GetOutlineMaterial (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$GetOutlineMaterial
   UnityEngine_Material_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__GetOutlineMaterial
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* __this, UnityEngine_Color_o
   color, const MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__GetOutlineMaterial_2bc7834
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               long param_5)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lStack_48;
  
  puVar1 = PTR_DAT_0607be30;
                    /* try { // try from 02cc7854 to 02dc785f has its CatchHandler @ 02cc7e2c */
  if ((bRam000000000646f04b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081d10);
                    /* try { // try from 02cc787c to 02dc787f has its CatchHandler @ 02cc7e00 */
                    /* try { // try from 02cc7884 to 02dc788f has its CatchHandler @ 02cc7e28 */
    FUN_028c25b8(PTR_DAT_06081d18);
    FUN_028c25b8(PTR_DAT_0607be30);
    FUN_028c25b8(PTR_DAT_0606f498);
                    /* try { // try from 02cc78a4 to 02dc7957 has its CatchHandler @ 02cc7e84 */
    FUN_028c25b8(PTR_DAT_06081d20);
    bRam000000000646f04b = 1;
  }
  lVar2 = *(long *)puVar1;
  lStack_48 = 0;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  if (**(long **)(lVar2 + 0xb8) != 0) {
    uVar3 = System_Collections_Generic_Dictionary_Color__object___TryGetValue_4688c24
                      (param_1,param_2,param_3,param_4,**(long **)(lVar2 + 0xb8),&lStack_48,
                       *(undefined8 *)PTR_DAT_06081d18);
    if ((uVar3 & 1) != 0) {
      return lStack_48;
    }
    uVar4 = *(undefined8 *)(param_5 + 0x60);
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f498);
    UnityEngine_Material___ctor_5844c1c(lVar2,uVar4,0);
    lStack_48 = lVar2;
    if (lVar2 != 0) {
      UnityEngine_Material__SetColor_5844fa4
                (param_1,param_2,param_3,param_4,lVar2,*(undefined8 *)PTR_DAT_06081d20,0);
      lVar2 = *(long *)puVar1;
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
                    /* try { // try from 02cc7964 to 02dc79eb has its CatchHandler @ 02cc7e90 */
        lVar2 = *(long *)puVar1;
      }
      if (**(long **)(lVar2 + 0xb8) != 0) {
        System_Collections_Generic_Dictionary_Color__object___Add_4686f30
                  (param_1,param_2,param_3,param_4,**(long **)(lVar2 + 0xb8),lStack_48,
                   *(undefined8 *)PTR_DAT_06081d10);
        return lStack_48;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$ClickEffect
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_CustomElements_CustomButton__ClickEffect (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, bool onMouseDown, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$ClickEffect
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_CustomElements_CustomButton__ClickEffect
   (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, bool onMouseDown, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_CustomElements_CustomButton__ClickEffect_28fd750
               (undefined8 param_1,undefined1 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_060725f8;
                    /* catch() { ... } // from try @ 029fd688 with catch @ 029fd754 */
  if ((bRam000000000646d7b4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060725f8);
    bRam000000000646d7b4 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_50 = CONCAT71(uStack_50._1_7_,param_2) & 0xffffffffffffff01;
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_UI_CustomElements_CustomButton__ClickEffect_d__25__MoveNext_28fdd84(&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
                    /* try { // try from 029fd804 to 02afd887 has its CatchHandler @ 029fd804
                       catch(type#1 @ 00000000) { ... } // from try @ 029fd804 with catch @ 029fd804
                       catch(type#1 @ 00000000) { ... } // from try @ 029fd8b4 with catch @ 029fd804
                       catch(type#1 @ 00000000) { ... } // from try @ 029fd8fc with catch @ 029fd804
                        */
  return;
}


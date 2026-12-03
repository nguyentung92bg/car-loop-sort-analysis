/* IL2CPP: _GameCore.Scripts.Settings.UI.SettingsButton$$OnEnable
void _GameCore_Scripts_Settings_UI_SettingsButton__OnEnable (_GameCore_Scripts_Settings_UI_SettingsButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.UI.SettingsButton$$OnEnable
   void _GameCore_Scripts_Settings_UI_SettingsButton__OnEnable
   (_GameCore_Scripts_Settings_UI_SettingsButton_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Settings_UI_SettingsButton__OnEnable_2908590(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  
                    /* try { // try from 02a085a4 to 02b085a7 has its CatchHandler @ 02a085b0 */
  if ((bRam000000000646d82f & 1) == 0) {
                    /* try { // try from 02a085a8 to 02b085b3 has its CatchHandler @ 02a08180 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a085a4 with catch @ 02a085b0
                        */
    FUN_028c25b8(PTR_DAT_060713b0);
                    /* catch() { ... } // from try @ 02a097fc with catch @ 02a085b4
                       catch() { ... } // from try @ 02a098e0 with catch @ 02a085b4 */
    bRam000000000646d82f = 1;
  }
  if ((param_1[4] != 0) && (lVar1 = *(long *)(param_1[4] + 0x100), lVar1 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar1,0);
    if (param_1[4] != 0) {
      lVar1 = *(long *)(param_1[4] + 0x100);
      uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      UnityEngine_Events_UnityAction___ctor_587b6fc
                (uVar2,param_1,*(undefined8 *)(*param_1 + 0x1e0),0);
      if (lVar1 != 0) {
        UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar1,uVar2,0);
                    /* try { // try from 02a08628 to 02b0865f has its CatchHandler @ 02a09808 */
                    /* WARNING: Could not recover jumptable at 0x02a08630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


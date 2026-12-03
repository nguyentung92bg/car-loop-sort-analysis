/* IL2CPP: _GameCore.Modules.Menu.Scripts.UI.NotificationObject$$get_IsActive
bool _GameCore_Modules_Menu_Scripts_UI_NotificationObject__get_IsActive (_GameCore_Modules_Menu_Scripts_UI_NotificationObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.UI.NotificationObject$$get_IsActive
   bool _GameCore_Modules_Menu_Scripts_UI_NotificationObject__get_IsActive
   (_GameCore_Modules_Menu_Scripts_UI_NotificationObject_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_UI_NotificationObject__get_IsActive_29dabf4(long param_1)

{
  long lVar1;
  
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (lVar1 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x20),0), lVar1 != 0
     )) {
    if (pcRam00000000064806b8 == (code *)0x0) {
      pcRam00000000064806b8 = (code *)FUN_028c257c(&UNK_01284cce);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b8)(lVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.Menu.Scripts.UI.MovingPattern$$Awake
void _GameCore_Modules_Menu_Scripts_UI_MovingPattern__Awake (_GameCore_Modules_Menu_Scripts_UI_MovingPattern_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.UI.MovingPattern$$Awake
   void _GameCore_Modules_Menu_Scripts_UI_MovingPattern__Awake
   (_GameCore_Modules_Menu_Scripts_UI_MovingPattern_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_UI_MovingPattern__Awake_29da9ec
               (undefined1 param_1 [16],undefined4 param_2,long param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined4 uVar6;
  
  puVar1 = PTR_DAT_0606f178;
  if ((bRam000000000646dfc9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f178);
    bRam000000000646dfc9 = 1;
  }
  uVar2 = UnityEngine_Component__GetComponent_object__3103db0(param_3,*(undefined8 *)puVar1);
  *(undefined8 *)(param_3 + 0x28) = uVar2;
  thunk_FUN_028d9024();
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dfca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f178);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dfca = 1;
  }
  plVar4 = (long *)(param_3 + 0x28);
  lVar5 = *plVar4;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(lVar5,0,0);
  if ((uVar3 & 1) != 0) {
    uVar2 = UnityEngine_Component__GetComponent_object__3103db0
                      (param_3,*(undefined8 *)PTR_DAT_0606f178);
    *(undefined8 *)(param_3 + 0x28) = uVar2;
    thunk_FUN_028d9024(plVar4,uVar2);
  }
  if (*plVar4 != 0) {
    uVar6 = UnityEngine_RectTransform__get_sizeDelta_5872e9c(*plVar4,0);
    *(undefined4 *)(param_3 + 0x30) = uVar6;
    *(undefined4 *)(param_3 + 0x34) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


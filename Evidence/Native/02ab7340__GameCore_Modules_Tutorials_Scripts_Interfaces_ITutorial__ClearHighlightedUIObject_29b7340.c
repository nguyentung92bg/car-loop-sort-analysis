/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Interfaces.ITutorial$$ClearHighlightedUIObject
void _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial__ClearHighlightedUIObject (_GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* __this, UnityEngine_GameObject_o* target, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Interfaces.ITutorial$$ClearHighlightedUIObject
   void _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial__ClearHighlightedUIObject
   (_GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* __this, UnityEngine_GameObject_o*
   target, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial__ClearHighlightedUIObject_29b7340
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06077608;
  if ((bRam000000000646de87 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077608);
    bRam000000000646de87 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646de91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077610);
    FUN_028c25b8(PTR_DAT_06077618);
    FUN_028c25b8(PTR_DAT_06077620);
    FUN_028c25b8(PTR_DAT_06077608);
    bRam000000000646de91 = 1;
  }
  puVar1 = PTR_DAT_06077608;
  if (param_2 != 0) {
    uVar2 = UnityEngine_Object__GetInstanceID_586c12c(param_2,0);
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c(lVar4);
      lVar4 = *(long *)puVar1;
    }
    if (**(long **)(lVar4 + 0xb8) != 0) {
      uVar3 = System_Collections_Generic_Dictionary_int__HighlightedUIObjectInfo___ContainsKey_46b8d74
                        (**(long **)(lVar4 + 0xb8),uVar2,*(undefined8 *)PTR_DAT_06077610);
      if ((uVar3 & 1) == 0) {
        return;
      }
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      if (**(long **)(lVar4 + 0xb8) != 0) {
        System_Collections_Generic_Dictionary_int__HighlightedUIObjectInfo___get_Item_46b89fc
                  (&uStack_60,**(long **)(lVar4 + 0xb8),uVar2,*(undefined8 *)PTR_DAT_06077620);
        uStack_38 = uStack_58;
        uStack_40 = uStack_60;
        uStack_28 = uStack_48;
        uStack_30 = uStack_50;
        _GameCore_Modules_Tutorials_Scripts_Highlighting_HighlightedUIObjectInfo__Reset_29b7e84
                  (&uStack_40);
        if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
          System_Collections_Generic_Dictionary_int__HighlightedUIObjectInfo___Remove_46ba074
                    (**(long **)(*(long *)puVar1 + 0xb8),uVar2,*(undefined8 *)PTR_DAT_06077618);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


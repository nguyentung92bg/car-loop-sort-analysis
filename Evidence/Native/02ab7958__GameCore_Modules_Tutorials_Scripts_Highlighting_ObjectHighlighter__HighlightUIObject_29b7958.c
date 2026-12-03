/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Highlighting.ObjectHighlighter$$HighlightUIObject
void _GameCore_Modules_Tutorials_Scripts_Highlighting_ObjectHighlighter__HighlightUIObject (UnityEngine_GameObject_o* target, System_Action_o* callBack, int32_t sortingOrder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Highlighting.ObjectHighlighter$$HighlightUIObject
   void _GameCore_Modules_Tutorials_Scripts_Highlighting_ObjectHighlighter__HighlightUIObject
   (UnityEngine_GameObject_o* target, System_Action_o* callBack, int32_t sortingOrder, const
   MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_Highlighting_ObjectHighlighter__HighlightUIObject_29b7958
               (long param_1,long param_2,undefined4 param_3)

{
  undefined *puVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  long lStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  ulong uStack_b8;
  long lStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  ulong uStack_98;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulong uStack_78;
  undefined8 uStack_68;
  long lStack_58;
  
  puVar1 = PTR_DAT_06077630;
  if ((bRam000000000646de90 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077638);
    FUN_028c25b8(PTR_DAT_06077640);
    FUN_028c25b8(PTR_DAT_06077648);
    FUN_028c25b8(PTR_DAT_06077650);
    FUN_028c25b8(PTR_DAT_06077658);
    FUN_028c25b8(PTR_DAT_06077608);
    FUN_028c25b8(PTR_DAT_06077660);
    FUN_028c25b8(PTR_DAT_06077630);
    FUN_028c25b8(PTR_DAT_060713b0);
    FUN_028c25b8(PTR_DAT_06073d88);
    bRam000000000646de90 = 1;
  }
  lStack_58 = 0;
  uStack_68 = 0;
  uStack_88 = 0;
  lStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar7,0);
  if (lVar7 != 0) {
    plVar11 = (long *)(lVar7 + 0x10);
    *plVar11 = param_2;
    thunk_FUN_028d9024(plVar11,param_2);
    if (param_1 != 0) {
      bVar2 = UnityEngine_GameObject__TryGetComponent_object__31567fc
                        (param_1,&lStack_58,*(undefined8 *)PTR_DAT_06077650);
      if ((bVar2 & 1) == 0) {
        lStack_58 = UnityEngine_GameObject__AddComponent_object__3155484
                              (param_1,*(undefined8 *)PTR_DAT_06077638);
        uVar3 = 0;
        uVar6 = 0;
        uVar5 = 0;
      }
      else {
        if (lStack_58 == 0) goto LAB_02ab7c70;
        uVar5 = UnityEngine_Canvas__get_sortingLayerID_5ab14e0(lStack_58,0);
        if (lStack_58 == 0) goto LAB_02ab7c70;
        uVar6 = UnityEngine_Canvas__get_sortingOrder_5ab1424(lStack_58,0);
        if (lStack_58 == 0) goto LAB_02ab7c70;
        uVar3 = UnityEngine_Canvas__get_overrideSorting_5ab13a4(lStack_58,0);
      }
      bVar4 = UnityEngine_GameObject__TryGetComponent_object__31567fc
                        (param_1,&uStack_68,*(undefined8 *)PTR_DAT_06077658);
      if ((bVar4 & 1) == 0) {
        uStack_68 = UnityEngine_GameObject__AddComponent_object__3155484
                              (param_1,*(undefined8 *)PTR_DAT_06077640);
      }
      if (*plVar11 != 0) {
        uVar8 = UnityEngine_GameObject__TryGetComponent_object__31567fc
                          (param_1,(long *)(lVar7 + 0x18),*(undefined8 *)PTR_DAT_06077648);
        if ((uVar8 & 1) != 0) {
          lVar10 = *(long *)(lVar7 + 0x18);
          if (lVar10 == 0) goto LAB_02ab7c70;
          lVar10 = *(long *)(lVar10 + 0x100);
          uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
          UnityEngine_Events_UnityAction___ctor_587b6fc
                    (uVar9,lVar7,*(undefined8 *)PTR_DAT_06077660,0);
          if (lVar10 == 0) goto LAB_02ab7c70;
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar10,uVar9,0);
        }
      }
      uVar9 = uStack_68;
      puVar1 = PTR_DAT_06077608;
      lStack_90 = lStack_58;
      thunk_FUN_028d9024(&lStack_90);
      uStack_88 = uVar9;
      thunk_FUN_028d9024((ulong)&lStack_90 | 8,uVar9);
      uStack_80 = CONCAT44(uVar6,uVar5);
      uStack_78 = CONCAT71(uStack_78._1_7_,uVar3) & 0xffffffffffffff01;
      uStack_78 = (CONCAT62(uStack_78._2_6_,CONCAT11(bVar2,(undefined1)uStack_78)) ^ 0x100) &
                  0xffffffffffff01ff;
      uStack_78 = (CONCAT53(uStack_78._3_5_,CONCAT12(bVar4,(undefined2)uStack_78)) ^ 0x10000) &
                  0xffffffffff01ffff;
      uStack_a8 = uStack_88;
      lStack_b0 = lStack_90;
      uStack_98 = uStack_78;
      uStack_a0 = uStack_80;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uStack_c8 = uStack_a8;
      lStack_d0 = lStack_b0;
      uStack_b8 = uStack_98;
      uStack_c0 = uStack_a0;
      _GameCore_Modules_Tutorials_Scripts_Highlighting_ObjectHighlighter__AddHighlightedUIComponents_29b7f60
                (param_1,&lStack_d0);
      if (lStack_58 != 0) {
        UnityEngine_Canvas__set_overrideSorting_5ab13e0(lStack_58,1,0);
        if (lStack_58 != 0) {
          UnityEngine_Canvas__set_sortingLayerName_5ab15e0
                    (lStack_58,*(undefined8 *)PTR_DAT_06073d88,0);
          if (lStack_58 != 0) {
            UnityEngine_Canvas__set_sortingOrder_5ab1460(lStack_58,param_3,0);
            return;
          }
        }
      }
    }
  }
LAB_02ab7c70:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


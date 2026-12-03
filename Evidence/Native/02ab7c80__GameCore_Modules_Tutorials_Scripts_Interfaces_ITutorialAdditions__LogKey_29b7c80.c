/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Interfaces.ITutorialAdditions$$LogKey
System_String_o* _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorialAdditions__LogKey (_GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* tutorial, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Interfaces.ITutorialAdditions$$LogKey
   System_String_o* _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorialAdditions__LogKey
   (_GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* tutorial, const MethodInfo* method);
    */

long _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorialAdditions__LogKey_29b7c80(long param_1)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  
  if ((bRam000000000646de89 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060709b8);
    bRam000000000646de89 = 1;
  }
  if ((param_1 != 0) &&
     (plVar1 = (long *)System_Object__GetType_4ef697c(param_1,0), plVar1 != (long *)0x0)) {
    lVar2 = (**(code **)(*plVar1 + 0x168))(plVar1,*(undefined8 *)(*plVar1 + 0x170));
    if (lVar2 != 0) {
      uVar3 = System_String__Contains_4d3c344(lVar2,*(undefined8 *)PTR_DAT_060709b8,0);
      if ((uVar3 & 1) != 0) {
        lVar2 = System_String__Split_4d3a094(lVar2,0x2e,0,0);
        if (lVar2 == 0) goto LAB_02ab7d2c;
        if ((int)*(long *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar2 = *(long *)(lVar2 + ((*(long *)(lVar2 + 0x18) << 0x20) + -0x100000000 >> 0x1d) + 0x20)
        ;
      }
      return lVar2;
    }
  }
LAB_02ab7d2c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


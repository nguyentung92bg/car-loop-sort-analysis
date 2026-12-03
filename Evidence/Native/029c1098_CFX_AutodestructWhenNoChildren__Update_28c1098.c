/* IL2CPP: CFX_AutodestructWhenNoChildren$$Update
void CFX_AutodestructWhenNoChildren__Update (CFX_AutodestructWhenNoChildren_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_AutodestructWhenNoChildren$$Update
   void CFX_AutodestructWhenNoChildren__Update (CFX_AutodestructWhenNoChildren_o* __this, const
   MethodInfo* method); */

void CFX_AutodestructWhenNoChildren__Update_28c1098(undefined8 param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((bRam000000000646d55a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d55a = 1;
  }
  lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (lVar3 != 0) {
    iVar2 = UnityEngine_Transform__get_childCount_5875524(lVar3,0);
    if (iVar2 != 0) {
      return;
    }
    uVar4 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    puVar1 = PTR_DAT_0606d8f8;
    if ((bRam0000000006480838 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,0);
      bRam0000000006480838 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (pcRam0000000006480830 == (code *)0x0) {
      pcRam0000000006480830 = (code *)FUN_028c257c(&UNK_0129f858);
    }
                    /* WARNING: Could not recover jumptable at 0x0596d054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0000000006480830)(0,uVar4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


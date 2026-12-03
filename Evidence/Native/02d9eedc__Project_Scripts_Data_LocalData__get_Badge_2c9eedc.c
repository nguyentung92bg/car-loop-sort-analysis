/* IL2CPP: _Project.Scripts.Data.LocalData$$get_Badge
System_String_o* _Project_Scripts_Data_LocalData__get_Badge (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LocalData$$get_Badge
   System_String_o* _Project_Scripts_Data_LocalData__get_Badge (const MethodInfo* method); */

undefined8 _Project_Scripts_Data_LocalData__get_Badge_2c9eedc(void)

{
  long lVar1;
  
  lVar1 = _Project_Scripts_Data_LocalData__get_UserBadgesData_2c9eef8();
  if (lVar1 != 0) {
    return *(undefined8 *)(lVar1 + 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


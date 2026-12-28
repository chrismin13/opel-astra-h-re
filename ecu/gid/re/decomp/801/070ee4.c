// FUN_ram_00070ee4 @ ram:00070ee4  (162 bytes)

int FUN_ram_00070ee4(int param_1)

{
  int iVar1;
  undefined1 auStack_34 [40];
  
  iVar1 = FUN_ram_0007bd3a(param_1 + 0x48);
  if (iVar1 == 2) {
    if (DAT_ram_01002398 == '\0') {
      FUN_ram_000711e2(param_1,1,"Error receiving SysPowerMode");
      DAT_ram_01002398 = '\x01';
    }
    iVar1 = 2;
  }
  else {
    if (DAT_ram_0100239c != iVar1) {
      FUN_ram_000bd96e(auStack_34,"Power mode change: %d -> %d",DAT_ram_0100239c,iVar1);
      FUN_ram_000711e2(param_1,2,auStack_34);
      DAT_ram_0100239c = iVar1;
    }
    DAT_ram_01002398 = '\0';
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00070ee4  addi -0x34,sp,sp
ram:00070ee8  st.w lp,0x30[sp]
ram:00070eec  st.w r28,0x2c[sp]
ram:00070ef0  st.w r29,0x28[sp]
ram:00070ef4  mov r6,r28
ram:00070ef6  movea 0x48,r28,r6
ram:00070efa  jarl 0x0007bd3a,lp
ram:00070efe  mov r10,r11
ram:00070f00  mov r11,r29
ram:00070f02  cmp 0x2,r29
ram:00070f04  be 0x00070f4c
ram:00070f06  movhi 0x100,r0,r19
ram:00070f0a  ld.w 0x239c[r19],r19
ram:00070f0e  cmp r29,r19
ram:00070f10  be 0x00070f3e
ram:00070f12  movhi 0x100,r0,r8
ram:00070f16  ld.w 0x239c[r8],r8
ram:00070f1a  mov r29,r9
ram:00070f1c  movea 0x0,sp,r6
ram:00070f20  mov 0xd4330,r7
ram:00070f26  jarl 0x000bd96e,lp
ram:00070f2a  mov r28,r6
ram:00070f2c  mov 0x2,r7
ram:00070f2e  movea 0x0,sp,r8
ram:00070f32  jarl 0x000711e2,lp
ram:00070f36  movhi 0x100,r0,r1
ram:00070f3a  st.w r29,0x239c[r1]
ram:00070f3e  LAB_ram_00070f3e: mov 0x0,r19
ram:00070f40  movhi 0x100,r0,r1
ram:00070f44  st.b r19,0x2398[r1]
ram:00070f48  mov r29,r11
ram:00070f4a  br 0x00070f72
ram:00070f4c  LAB_ram_00070f4c: movhi 0x100,r0,r17
ram:00070f50  ld.bu 0x2398[r17],r17
ram:00070f54  cmp r0,r17
ram:00070f56  bne 0x00070f70
ram:00070f58  mov r28,r6
ram:00070f5a  mov 0x1,r7
ram:00070f5c  mov 0xd434c,r8
ram:00070f62  jarl 0x000711e2,lp
ram:00070f66  mov 0x1,r19
ram:00070f68  movhi 0x100,r0,r1
ram:00070f6c  st.b r19,0x2398[r1]
ram:00070f70  LAB_ram_00070f70: mov 0x2,r11
ram:00070f72  LAB_ram_00070f72: mov r11,r10
ram:00070f74  ld.w 0x30[sp],lp
ram:00070f78  ld.w 0x28[sp],r29
ram:00070f7c  ld.w 0x2c[sp],r28
ram:00070f80  addi 0x34,sp,sp
ram:00070f84  jmp [lp]
*/

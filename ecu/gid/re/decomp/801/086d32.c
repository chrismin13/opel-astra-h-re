// FUN_ram_00086d32 @ ram:00086d32  (102 bytes)

void FUN_ram_00086d32(undefined1 *param_1,char param_2)

{
  int iVar1;
  byte bStack_a;
  undefined1 uStack_9;
  
  if ((param_2 != '\0') && (iVar1 = FUN_ram_00087bbc(*param_1,&bStack_a), iVar1 != 0)) {
    if (param_1[0x11] == '\0') {
      FUN_ram_00087cfa(bStack_a + 0xdb,uStack_9,0);
    }
    else {
      param_1[0x11] = param_1[0x11] + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00086d32  add -0xc,sp
ram:00086d34  st.w lp,0x8[sp]
ram:00086d38  st.w r29,0x4[sp]
ram:00086d3c  mov r6,r29
ram:00086d3e  zxb r7
ram:00086d40  mov r7,r17
ram:00086d42  cmp r0,r17
ram:00086d44  be 0x00086d8c
ram:00086d46  ld.bu 0x0[r29],r16
ram:00086d4a  mov r16,r6
ram:00086d4c  movea 0x2,sp,r7
ram:00086d50  jarl 0x00087bbc,lp
ram:00086d54  cmp r0,r10
ram:00086d56  be 0x00086d8c
ram:00086d58  ld.bu 0x11[r29],r15
ram:00086d5c  cmp r0,r15
ram:00086d5e  bne 0x00086d82
ram:00086d60  ld.bu 0x2[sp],r14
ram:00086d64  addi 0xdb,r14,r13
ram:00086d68  mov r13,r12
ram:00086d6a  zxh r12
ram:00086d6c  mov r12,r10
ram:00086d6e  ld.bu 0x3[sp],r12
ram:00086d72  mov r10,r11
ram:00086d74  mov r11,r6
ram:00086d76  mov r12,r10
ram:00086d78  mov r10,r7
ram:00086d7a  mov 0x0,r8
ram:00086d7c  jarl 0x00087cfa,lp
ram:00086d80  br 0x00086d8c
ram:00086d82  LAB_ram_00086d82: ld.bu 0x11[r29],r17
ram:00086d86  add -0x1,r17
ram:00086d88  st.b r17,0x11[r29]
ram:00086d8c  LAB_ram_00086d8c: ld.w 0x8[sp],lp
ram:00086d90  ld.w 0x4[sp],r29
ram:00086d94  add 0xc,sp
ram:00086d96  jmp [lp]
*/

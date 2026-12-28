// FUN_ram_00021af0 @ ram:00021af0  (108 bytes)

void FUN_ram_00021af0(byte param_1)

{
  int iVar1;
  
  DAT_ram_01003498 = 0x46;
  DAT_ram_01003499 = param_1;
  iVar1 = FUN_ram_00023edc(1);
  if (iVar1 != 0) {
    FUN_ram_0002ed06(DAT_ram_01000010,0x40);
    log_printf("TP frame queued (mode=%02x)\n",DAT_ram_01003499 & 0xf);
    FUN_ram_0000afe6(0x10);
  }
  return;
}


/* ---- disassembly ----
ram:00021af0  add -0x4,sp
ram:00021af2  st.w lp,0x0[sp]
ram:00021af6  mov r6,r10
ram:00021af8  zxb r10
ram:00021afa  movea 0x46,r0,r17
ram:00021afe  movhi 0x100,r0,r1
ram:00021b02  st.b r17,0x3498[r1]
ram:00021b06  mov 0x1003498,r15
ram:00021b0c  addi 0x1,r15,r16
ram:00021b10  st.b r10,0x0[r16]
ram:00021b14  mov 0x1,r6
ram:00021b16  jarl 0x00023edc,lp
ram:00021b1a  cmp r0,r10
ram:00021b1c  be 0x00021b54
ram:00021b1e  movhi 0x100,r0,r6
ram:00021b22  ld.w 0x10[r6],r6
ram:00021b26  movea 0x40,r0,r7
ram:00021b2a  jarl 0x0002ed06,lp
ram:00021b2e  mov 0x1003498,r13
ram:00021b34  addi 0x1,r13,r14
ram:00021b38  ld.bu 0x0[r14],r12
ram:00021b3c  andi 0xf,r12,r11
ram:00021b40  mov r11,r7
ram:00021b42  mov 0xc1e19,r6
ram:00021b48  jarl 0x0002ed62,lp
ram:00021b4c  movea 0x10,r0,r6
ram:00021b50  jarl 0x0000afe6,lp
ram:00021b54  LAB_ram_00021b54: ld.w 0x0[sp],lp
ram:00021b58  add 0x4,sp
ram:00021b5a  jmp [lp]
*/

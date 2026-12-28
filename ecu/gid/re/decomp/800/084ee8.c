// FUN_ram_00084ee8 @ ram:00084ee8  (126 bytes)

undefined4 FUN_ram_00084ee8(byte *param_1)

{
  undefined4 uVar1;
  char cStack_f;
  char cStack_e;
  byte bStack_d;
  
  uVar1 = 0;
  cStack_f = '\0';
  cStack_e = '\0';
  FUN_ram_000296d6(param_1,&cStack_e);
  FUN_ram_000297f8(&bStack_d,&cStack_f);
  if (((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && ((*param_1 & 1) == 0)) &&
     ((((*param_1 & 4) == 0 && (cStack_e != '\0')) || (((bStack_d & 4) == 0 && (cStack_f != '\0'))))
     )) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00084ee8  add -0x10,sp
ram:00084eea  st.w lp,0xc[sp]
ram:00084eee  st.w r28,0x8[sp]
ram:00084ef2  st.w r29,0x4[sp]
ram:00084ef6  mov r6,r29
ram:00084ef8  mov 0x0,r28
ram:00084efa  st.b r0,0x1[sp]
ram:00084efe  st.b r0,0x2[sp]
ram:00084f02  mov r29,r6
ram:00084f04  movea 0x2,sp,r7
ram:00084f08  jarl 0x000296d6,lp
ram:00084f0c  movea 0x3,sp,r6
ram:00084f10  movea 0x1,sp,r7
ram:00084f14  jarl 0x000297f8,lp
ram:00084f18  tst1 0x1,0x0[r29]
ram:00084f1c  bne 0x00084f4c
ram:00084f1e  tst1 0x4,0x0[r29]
ram:00084f22  bne 0x00084f4c
ram:00084f24  tst1 0x0,0x0[r29]
ram:00084f28  bne 0x00084f4c
ram:00084f2a  tst1 0x2,0x0[r29]
ram:00084f2e  bne 0x00084f38
ram:00084f30  ld.bu 0x2[sp],r17
ram:00084f34  cmp r0,r17
ram:00084f36  bne 0x00084f4a
ram:00084f38  LAB_ram_00084f38: movea 0x1,sp,r19
ram:00084f3c  tst1 0x2,0x2[r19]
ram:00084f40  bne 0x00084f4c
ram:00084f42  ld.bu 0x1[sp],r16
ram:00084f46  cmp r0,r16
ram:00084f48  be 0x00084f4c
ram:00084f4a  LAB_ram_00084f4a: mov 0x1,r28
ram:00084f4c  LAB_ram_00084f4c: mov r28,r15
ram:00084f4e  mov r15,r11
ram:00084f50  zxb r11
ram:00084f52  mov r11,r10
ram:00084f54  ld.w 0xc[sp],lp
ram:00084f58  ld.w 0x4[sp],r29
ram:00084f5c  ld.w 0x8[sp],r28
ram:00084f60  addi 0x10,sp,sp
ram:00084f64  jmp [lp]
*/

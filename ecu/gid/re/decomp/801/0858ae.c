// FUN_ram_000858ae @ ram:000858ae  (126 bytes)

undefined4 FUN_ram_000858ae(byte *param_1)

{
  undefined4 uVar1;
  char cStack_f;
  char cStack_e;
  byte bStack_d;
  
  uVar1 = 0;
  cStack_f = '\0';
  cStack_e = '\0';
  FUN_ram_0002970e(param_1,&cStack_e);
  FUN_ram_00029830(&bStack_d,&cStack_f);
  if (((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && ((*param_1 & 1) == 0)) &&
     ((((*param_1 & 4) == 0 && (cStack_e != '\0')) || (((bStack_d & 4) == 0 && (cStack_f != '\0'))))
     )) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000858ae  add -0x10,sp
ram:000858b0  st.w lp,0xc[sp]
ram:000858b4  st.w r28,0x8[sp]
ram:000858b8  st.w r29,0x4[sp]
ram:000858bc  mov r6,r29
ram:000858be  mov 0x0,r28
ram:000858c0  st.b r0,0x1[sp]
ram:000858c4  st.b r0,0x2[sp]
ram:000858c8  mov r29,r6
ram:000858ca  movea 0x2,sp,r7
ram:000858ce  jarl 0x0002970e,lp
ram:000858d2  movea 0x3,sp,r6
ram:000858d6  movea 0x1,sp,r7
ram:000858da  jarl 0x00029830,lp
ram:000858de  tst1 0x1,0x0[r29]
ram:000858e2  bne 0x00085912
ram:000858e4  tst1 0x4,0x0[r29]
ram:000858e8  bne 0x00085912
ram:000858ea  tst1 0x0,0x0[r29]
ram:000858ee  bne 0x00085912
ram:000858f0  tst1 0x2,0x0[r29]
ram:000858f4  bne 0x000858fe
ram:000858f6  ld.bu 0x2[sp],r17
ram:000858fa  cmp r0,r17
ram:000858fc  bne 0x00085910
ram:000858fe  LAB_ram_000858fe: movea 0x1,sp,r19
ram:00085902  tst1 0x2,0x2[r19]
ram:00085906  bne 0x00085912
ram:00085908  ld.bu 0x1[sp],r16
ram:0008590c  cmp r0,r16
ram:0008590e  be 0x00085912
ram:00085910  LAB_ram_00085910: mov 0x1,r28
ram:00085912  LAB_ram_00085912: mov r28,r15
ram:00085914  mov r15,r11
ram:00085916  zxb r11
ram:00085918  mov r11,r10
ram:0008591a  ld.w 0xc[sp],lp
ram:0008591e  ld.w 0x4[sp],r29
ram:00085922  ld.w 0x8[sp],r28
ram:00085926  addi 0x10,sp,sp
ram:0008592a  jmp [lp]
*/

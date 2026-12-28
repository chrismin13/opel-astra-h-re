// CIcon_HandleWod @ ram:00051302  (52 bytes)

/* [attr, -, 1, code, sub code] */

undefined4 CIcon_HandleWod(int param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;
  
  uVar2 = 1;
  if (((*param_2 & 8) == 0) && (param_2[2] == 1)) {
    bVar1 = param_2[3];
    bVar3 = 0;
    *(byte *)(param_1 + 0x7d) = bVar1;
    if (bVar1 < 0x80) {
      bVar3 = param_2[4];
    }
    *(byte *)(param_1 + 0x7c) = bVar3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00051302  ld.b 0x0[r7],r17
ram:00051306  mov 0x1,r10
ram:00051308  shr 0x4,r17
ram:0005130a  bc 0x0005132a
ram:0005130c  ld.bu 0x2[r7],r13
ram:00051310  cmp 0x1,r13
ram:00051312  bne 0x0005132a
ram:00051314  ld.bu 0x3[r7],r12
ram:00051318  mov 0x0,r11
ram:0005131a  st.b r12,0x7d[r6]
ram:0005131e  addi -0x80,r12,r0
ram:00051322  bc 0x0005132e
ram:00051324  ld.bu 0x4[r7],r11
ram:00051328  br 0x0005132e
ram:0005132a  LAB_ram_0005132a: mov 0x0,r10
ram:0005132c  br 0x00051332
ram:0005132e  LAB_ram_0005132e: st.b r11,0x7c[r6]
ram:00051332  LAB_ram_00051332: zxb r10
ram:00051334  jmp [lp]
*/

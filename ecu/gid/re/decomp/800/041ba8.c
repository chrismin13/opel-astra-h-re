// FUN_ram_00041ba8 @ ram:00041ba8  (196 bytes)

undefined4 FUN_ram_00041ba8(undefined4 param_1,char *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_4 == '\0') {
    FUN_ram_000abd0e(param_2 + 1,&DAT_ram_01046327,0x28);
  }
  else if (*param_2 == '\x01') {
    if ((byte)param_2[1] < 0x65) {
      FUN_ram_0003c1a8(1,param_2[1],CONCAT11(param_2[2],param_2[3]));
    }
    else {
      uVar1 = 0x22;
    }
  }
  else if (*param_2 == '\0') {
    FUN_ram_0003c1a8(0,1,1);
  }
  else if (*param_2 == '\x02') {
    FUN_ram_0003c0fe();
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00041ba8  add -0x8,sp
ram:00041baa  st.w lp,0x4[sp]
ram:00041bae  st.w r29,0x0[sp]
ram:00041bb2  mov r7,lp
ram:00041bb4  zxb r9
ram:00041bb6  mov 0x0,r29
ram:00041bb8  mov r9,r17
ram:00041bba  cmp r0,r17
ram:00041bbc  be 0x00041c46
ram:00041bbe  ld.bu 0x0[lp],r16
ram:00041bc2  cmp 0x1,r16
ram:00041bc4  bne 0x00041c1e
ram:00041bc6  addi 0x1,lp,r15
ram:00041bca  ld.bu 0x0[r15],r14
ram:00041bce  addi -0x65,r14,r0
ram:00041bd2  bc 0x00041c18
ram:00041bd4  addi 0x2,lp,r13
ram:00041bd8  ld.bu 0x0[r13],r12
ram:00041bdc  mov r12,r10
ram:00041bde  mov r10,r11
ram:00041be0  mov r11,r10
ram:00041be2  shl 0x8,r10
ram:00041be4  mov r10,r17
ram:00041be6  zxh r17
ram:00041be8  mov r17,r10
ram:00041bea  mov r10,r16
ram:00041bec  addi 0x3,lp,r15
ram:00041bf0  ld.bu 0x0[r15],r14
ram:00041bf4  mov r14,r13
ram:00041bf6  andi 0xff,r13,r12
ram:00041bfa  mov r12,r11
ram:00041bfc  or r16,r11
ram:00041bfe  mov r11,r10
ram:00041c00  zxh r10
ram:00041c02  addi 0x1,lp,r17
ram:00041c06  ld.bu 0x0[r17],r16
ram:00041c0a  mov r16,r7
ram:00041c0c  mov r10,r15
ram:00041c0e  mov r15,r8
ram:00041c10  mov 0x1,r6
ram:00041c12  jarl 0x0003c1a8,lp
ram:00041c16  br 0x00041c5a
ram:00041c18  LAB_ram_00041c18: movea 0x22,r0,r29
ram:00041c1c  br 0x00041c5a
ram:00041c1e  LAB_ram_00041c1e: ld.bu 0x0[lp],r14
ram:00041c22  cmp r0,r14
ram:00041c24  bne 0x00041c32
ram:00041c26  mov 0x0,r6
ram:00041c28  mov 0x1,r7
ram:00041c2a  mov 0x1,r8
ram:00041c2c  jarl 0x0003c1a8,lp
ram:00041c30  br 0x00041c5a
ram:00041c32  LAB_ram_00041c32: ld.bu 0x0[lp],r13
ram:00041c36  cmp 0x2,r13
ram:00041c38  bne 0x00041c40
ram:00041c3a  jarl 0x0003c0fe,lp
ram:00041c3e  br 0x00041c5a
ram:00041c40  LAB_ram_00041c40: movea 0x31,r0,r29
ram:00041c44  br 0x00041c5a
ram:00041c46  LAB_ram_00041c46: addi 0x1,lp,r12
ram:00041c4a  mov r12,r6
ram:00041c4c  mov 0x1046327,r7
ram:00041c52  movea 0x28,r0,r8
ram:00041c56  jarl 0x000abd0e,lp
ram:00041c5a  LAB_ram_00041c5a: mov r29,r11
ram:00041c5c  zxb r11
ram:00041c5e  mov r11,r10
ram:00041c60  ld.w 0x4[sp],lp
ram:00041c64  ld.w 0x0[sp],r29
ram:00041c68  add 0x8,sp
ram:00041c6a  jmp [lp]
*/

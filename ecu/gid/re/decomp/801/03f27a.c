// FUN_ram_0003f27a @ ram:0003f27a  (94 bytes)

undefined4 FUN_ram_0003f27a(undefined4 param_1,undefined4 param_2,char *param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_4 == '\0') {
    if (*param_3 == '\x19') {
      FUN_ram_000acbce(param_2,s_8_0_1_DS_2_0_3_w736_3_ram_0000855c,*param_3);
    }
    else {
      uVar1 = 0x22;
    }
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003f27a  add -0x8,sp
ram:0003f27c  st.w lp,0x4[sp]
ram:0003f280  st.w r29,0x0[sp]
ram:0003f284  mov r7,r11
ram:0003f286  mov r8,r10
ram:0003f288  zxb r9
ram:0003f28a  mov 0x0,r29
ram:0003f28c  mov r9,r17
ram:0003f28e  cmp r0,r17
ram:0003f290  be 0x0003f298
ram:0003f292  movea 0x31,r0,r29
ram:0003f296  br 0x0003f2c4
ram:0003f298  LAB_ram_0003f298: mov 0x855c,r16
ram:0003f29e  cmp r0,r16
ram:0003f2a0  be 0x0003f2c0
ram:0003f2a2  ld.bu 0x0[r10],r15
ram:0003f2a6  addi -0x19,r15,r0
ram:0003f2aa  bne 0x0003f2c0
ram:0003f2ac  mov r11,r6
ram:0003f2ae  mov 0x855c,r7
ram:0003f2b4  ld.bu 0x0[r10],r14
ram:0003f2b8  mov r14,r8
ram:0003f2ba  jarl 0x000acbce,lp
ram:0003f2be  br 0x0003f2c4
ram:0003f2c0  LAB_ram_0003f2c0: movea 0x22,r0,r29
ram:0003f2c4  LAB_ram_0003f2c4: mov r29,r13
ram:0003f2c6  mov r13,r11
ram:0003f2c8  zxb r11
ram:0003f2ca  mov r11,r10
ram:0003f2cc  ld.w 0x4[sp],lp
ram:0003f2d0  ld.w 0x0[sp],r29
ram:0003f2d4  add 0x8,sp
ram:0003f2d6  jmp [lp]
*/

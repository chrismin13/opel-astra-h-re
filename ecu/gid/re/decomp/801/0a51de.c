// FUN_ram_000a51de @ ram:000a51de  (204 bytes)

uint FUN_ram_000a51de(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00039a4c();
  if (iVar1 != 0) {
    if ((param_1 == 0x83) &&
       ((iVar1 = FUN_ram_0003c58a(), iVar1 == 0xd || (iVar1 = FUN_ram_0003c58a(), iVar1 == 10)))) {
      param_1 = 0;
    }
    else {
      iVar1 = FUN_ram_000a5310();
      if (iVar1 == 0) {
        if (((((param_1 == 0x6f) || (param_1 == 0x6e)) || (param_1 == 0x6c)) || (param_1 == 0x6d))
           && (param_1 = 0, DAT_ram_01041f74 == 0)) {
          DAT_ram_01041f74 = 2;
          FUN_ram_000a413c(0x6b,0x7e,2);
        }
      }
      else if (param_1 == 0x6e) {
        param_1 = 0x6b;
      }
      else if (param_1 == 0x6f) {
        param_1 = 0x6b;
      }
    }
  }
  return param_1 & 0xff;
}


/* ---- disassembly ----
ram:000a51de  add -0xc,sp
ram:000a51e0  st.w lp,0x8[sp]
ram:000a51e4  st.w r28,0x4[sp]
ram:000a51e8  st.w r29,0x0[sp]
ram:000a51ec  mov r6,r29
ram:000a51ee  mov r29,r28
ram:000a51f0  jarl 0x00039a4c,lp
ram:000a51f4  mov r10,r11
ram:000a51f6  cmp r0,r11
ram:000a51f8  be 0x000a528e
ram:000a51fa  addi -0x83,r29,r0
ram:000a51fe  bne 0x000a5218
ram:000a5200  jarl 0x0003c58a,lp
ram:000a5204  mov r10,r11
ram:000a5206  cmp 0xd,r11
ram:000a5208  be 0x000a5214
ram:000a520a  jarl 0x0003c58a,lp
ram:000a520e  mov r10,r11
ram:000a5210  cmp 0xa,r11
ram:000a5212  bne 0x000a5218
ram:000a5214  LAB_ram_000a5214: mov 0x0,r28
ram:000a5216  br 0x000a528e
ram:000a5218  LAB_ram_000a5218: jarl 0x000a5310,lp
ram:000a521c  mov r10,r11
ram:000a521e  cmp r0,r11
ram:000a5220  bne 0x000a526e
ram:000a5222  addi -0x6f,r29,r0
ram:000a5226  be 0x000a523a
ram:000a5228  addi -0x6e,r29,r0
ram:000a522c  be 0x000a523a
ram:000a522e  addi -0x6c,r29,r0
ram:000a5232  be 0x000a523a
ram:000a5234  addi -0x6d,r29,r0
ram:000a5238  bne 0x000a528e
ram:000a523a  LAB_ram_000a523a: mov 0x0,r28
ram:000a523c  mov 0x1041e1c,r16
ram:000a5242  addi 0x154,r16,r17
ram:000a5246  ld.w 0x4[r17],r15
ram:000a524a  cmp r0,r15
ram:000a524c  bne 0x000a528e
ram:000a524e  mov 0x1041e1c,r13
ram:000a5254  addi 0x154,r13,r14
ram:000a5258  mov 0x2,r12
ram:000a525a  st.w r12,0x4[r14]
ram:000a525e  movea 0x6b,r0,r6
ram:000a5262  movea 0x7e,r0,r7
ram:000a5266  mov 0x2,r8
ram:000a5268  jarl 0x000a413c,lp
ram:000a526c  br 0x000a528e
ram:000a526e  LAB_ram_000a526e: mov r29,r11
ram:000a5270  movea 0x6e,r0,r18
ram:000a5274  cmp r18,r11
ram:000a5276  be 0x000a5286
ram:000a5278  movea 0x6f,r0,r18
ram:000a527c  cmp r18,r11
ram:000a527e  bne 0x000a528c
ram:000a5280  movea 0x6b,r0,r28
ram:000a5284  br 0x000a528e
ram:000a5286  LAB_ram_000a5286: movea 0x6b,r0,r28
ram:000a528a  br 0x000a528e
ram:000a528c  LAB_ram_000a528c: mov r29,r28
ram:000a528e  LAB_ram_000a528e: mov r28,r11
ram:000a5290  zxb r11
ram:000a5292  mov r11,r10
ram:000a5294  mov r10,r11
ram:000a5296  zxb r11
ram:000a5298  mov r11,r10
ram:000a529a  ld.w 0x8[sp],lp
ram:000a529e  ld.w 0x0[sp],r29
ram:000a52a2  ld.w 0x4[sp],r28
ram:000a52a6  add 0xc,sp
ram:000a52a8  jmp [lp]
*/

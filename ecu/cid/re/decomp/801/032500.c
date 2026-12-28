// shell_parse_number @ ram:00032500  (152 bytes)

/* Decimal, 0x hex, or octal with leading 0 */

undefined4 shell_parse_number(char *param_1)

{
  ushort uVar1;
  undefined4 local_c;
  
  uVar1 = strlen(param_1);
  if (((uVar1 < 2) || (*param_1 != '0')) || ((param_1[1] != 'x' && (param_1[1] != 'X')))) {
    if ((uVar1 < 2) || (*param_1 != '0')) {
      local_c = atoi(param_1);
    }
    else {
      sscanf(param_1 + 1,&DAT_ram_000c0783,&local_c);
    }
  }
  else {
    sscanf(param_1 + 2,&DAT_ram_000c0780,&local_c);
  }
  return local_c;
}


/* ---- disassembly ----
ram:00032500  add -0xc,sp
ram:00032502  st.w lp,0x8[sp]
ram:00032506  st.w r29,0x4[sp]
ram:0003250a  mov r6,r29
ram:0003250c  mov r29,r6
ram:0003250e  jarl 0x000b8f12,lp
ram:00032512  zxh r10
ram:00032514  mov r10,r17
ram:00032516  cmp 0x2,r17
ram:00032518  bc 0x0003255a
ram:0003251a  ld.b 0x0[r29],r16
ram:0003251e  addi -0x30,r16,r0
ram:00032522  bne 0x0003255a
ram:00032524  addi 0x1,r29,r15
ram:00032528  ld.b 0x0[r15],r14
ram:0003252c  addi -0x78,r14,r0
ram:00032530  be 0x00032540
ram:00032532  addi 0x1,r29,r13
ram:00032536  ld.b 0x0[r13],r12
ram:0003253a  addi -0x58,r12,r0
ram:0003253e  bne 0x0003255a
ram:00032540  LAB_ram_00032540: addi 0x2,r29,r11
ram:00032544  mov r11,r6
ram:00032546  mov 0xc0780,r7
ram:0003254c  movea 0x0,sp,r8
ram:00032550  jarl 0x000b8294,lp
ram:00032554  ld.w 0x0[sp],r11
ram:00032558  br 0x0003258a
ram:0003255a  LAB_ram_0003255a: cmp 0x2,r10
ram:0003255c  bc 0x00032582
ram:0003255e  ld.b 0x0[r29],r17
ram:00032562  addi -0x30,r17,r0
ram:00032566  bne 0x00032582
ram:00032568  addi 0x1,r29,r16
ram:0003256c  mov r16,r6
ram:0003256e  mov 0xc0783,r7
ram:00032574  movea 0x0,sp,r8
ram:00032578  jarl 0x000b8294,lp
ram:0003257c  ld.w 0x0[sp],r11
ram:00032580  br 0x0003258a
ram:00032582  LAB_ram_00032582: mov r29,r6
ram:00032584  jarl 0x000b97d4,lp
ram:00032588  mov r10,r11
ram:0003258a  LAB_ram_0003258a: mov r11,r10
ram:0003258c  ld.w 0x8[sp],lp
ram:00032590  ld.w 0x4[sp],r29
ram:00032594  add 0xc,sp
ram:00032596  jmp [lp]
*/

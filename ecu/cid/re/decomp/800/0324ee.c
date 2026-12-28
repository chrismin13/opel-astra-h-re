// shell_parse_number @ ram:000324ee  (152 bytes)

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
      sscanf(param_1 + 1,&DAT_ram_000bf8b7,&local_c);
    }
  }
  else {
    sscanf(param_1 + 2,&DAT_ram_000bf8b4,&local_c);
  }
  return local_c;
}


/* ---- disassembly ----
ram:000324ee  add -0xc,sp
ram:000324f0  st.w lp,0x8[sp]
ram:000324f4  st.w r29,0x4[sp]
ram:000324f8  mov r6,r29
ram:000324fa  mov r29,r6
ram:000324fc  jarl 0x000b8062,lp
ram:00032500  zxh r10
ram:00032502  mov r10,r17
ram:00032504  cmp 0x2,r17
ram:00032506  bc 0x00032548
ram:00032508  ld.b 0x0[r29],r16
ram:0003250c  addi -0x30,r16,r0
ram:00032510  bne 0x00032548
ram:00032512  addi 0x1,r29,r15
ram:00032516  ld.b 0x0[r15],r14
ram:0003251a  addi -0x78,r14,r0
ram:0003251e  be 0x0003252e
ram:00032520  addi 0x1,r29,r13
ram:00032524  ld.b 0x0[r13],r12
ram:00032528  addi -0x58,r12,r0
ram:0003252c  bne 0x00032548
ram:0003252e  LAB_ram_0003252e: addi 0x2,r29,r11
ram:00032532  mov r11,r6
ram:00032534  mov 0xbf8b4,r7
ram:0003253a  movea 0x0,sp,r8
ram:0003253e  jarl 0x000b73e4,lp
ram:00032542  ld.w 0x0[sp],r11
ram:00032546  br 0x00032578
ram:00032548  LAB_ram_00032548: cmp 0x2,r10
ram:0003254a  bc 0x00032570
ram:0003254c  ld.b 0x0[r29],r17
ram:00032550  addi -0x30,r17,r0
ram:00032554  bne 0x00032570
ram:00032556  addi 0x1,r29,r16
ram:0003255a  mov r16,r6
ram:0003255c  mov 0xbf8b7,r7
ram:00032562  movea 0x0,sp,r8
ram:00032566  jarl 0x000b73e4,lp
ram:0003256a  ld.w 0x0[sp],r11
ram:0003256e  br 0x00032578
ram:00032570  LAB_ram_00032570: mov r29,r6
ram:00032572  jarl 0x000b8924,lp
ram:00032576  mov r10,r11
ram:00032578  LAB_ram_00032578: mov r11,r10
ram:0003257a  ld.w 0x8[sp],lp
ram:0003257e  ld.w 0x4[sp],r29
ram:00032582  add 0xc,sp
ram:00032584  jmp [lp]
*/

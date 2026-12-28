// FUN_ram_000306f8 @ ram:000306f8  (326 bytes)

bool FUN_ram_000306f8(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  bVar4 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("SetDebugPinMask: SetDebugPinMask arg1 arg2\r\n");
      shell_print("Sets the mask for the debug pins.\r\n");
      shell_print("arg1 - debug pin group (0-3).\r\n");
      shell_print("arg2 - decimal mask value.\r\n");
      bVar4 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c38f4);
      bVar4 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"SetDebugPinMask");
    bVar4 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000bd606(param_2,"setdebugpinmask");
    bVar4 = iVar1 == 0;
  }
  else if (((param_1 == 5) && (DAT_ram_01045b0f != '\0')) && (DAT_ram_01045b5f != '\0')) {
    uVar2 = FUN_ram_00032f44(&DAT_ram_01045b0f);
    uVar2 = uVar2 & 0xffff;
    uVar3 = FUN_ram_00032f44(&DAT_ram_01045b5f);
    if (uVar2 < 4) {
      (&DAT_ram_010001c0)[uVar2] = uVar3 & 0xffff;
      FUN_ram_000bcaae(&DAT_ram_01046007,"Mask 0x%X set for debug group 0x%X\r\n",uVar3 & 0xffff,
                       uVar2);
      shell_print(&DAT_ram_01046007);
      bVar4 = true;
    }
    else {
      shell_print("DEBUG INSTRUCTION - GROUP INVALID\r\n");
    }
  }
  return bVar4;
}


/* ---- disassembly ----
ram:000306f8  add -0xc,sp
ram:000306fa  st.w lp,0x8[sp]
ram:000306fe  st.w r28,0x4[sp]
ram:00030702  st.w r29,0x0[sp]
ram:00030706  mov r7,r11
ram:00030708  mov 0x0,r29
ram:0003070a  mov r6,r10
ram:0003070c  cmp 0x3,r10
ram:0003070e  bnc 0x0003071c
ram:00030710  cmp r0,r10
ram:00030712  be 0x00030762
ram:00030714  cmp 0x2,r10
ram:00030716  be 0x00030752
ram:00030718  jr 0x00030826
ram:0003071c  LAB_ram_0003071c: cmp 0x4,r10
ram:0003071e  bc 0x0003072a
ram:00030720  be 0x0003073a
ram:00030722  cmp 0x5,r10
ram:00030724  be 0x0003078e
ram:00030726  jr 0x00030826
ram:0003072a  LAB_ram_0003072a: mov r11,r6
ram:0003072c  mov 0xc38f8,r7
ram:00030732  jarl 0x000bd5f2,lp
ram:00030736  mov 0x1,r29
ram:00030738  br 0x00030826
ram:0003073a  LAB_ram_0003073a: mov r11,r6
ram:0003073c  mov 0xc3908,r7
ram:00030742  jarl 0x000bd606,lp
ram:00030746  mov r10,r11
ram:00030748  cmp r0,r11
ram:0003074a  setfe r11
ram:0003074e  mov r11,r29
ram:00030750  br 0x00030826
ram:00030752  LAB_ram_00030752: mov r11,r6
ram:00030754  mov 0xc38f4,r7
ram:0003075a  jarl 0x000bd5f2,lp
ram:0003075e  mov 0x1,r29
ram:00030760  br 0x00030826
ram:00030762  LAB_ram_00030762: mov 0xc3980,r6
ram:00030768  jarl 0x0002f284,lp
ram:0003076c  mov 0xc3938,r6
ram:00030772  jarl 0x0002f284,lp
ram:00030776  mov 0xc3918,r6
ram:0003077c  jarl 0x0002f284,lp
ram:00030780  mov 0xc39b0,r6
ram:00030786  jarl 0x0002f284,lp
ram:0003078a  mov 0x1,r29
ram:0003078c  br 0x00030826
ram:0003078e  LAB_ram_0003078e: mov 0x1045abf,r16
ram:00030794  addi 0x50,r16,r17
ram:00030798  ld.b 0x0[r17],r15
ram:0003079c  cmp r0,r15
ram:0003079e  be 0x00030826
ram:000307a0  mov 0x1045abf,r13
ram:000307a6  addi 0xa0,r13,r14
ram:000307aa  ld.b 0x0[r14],r12
ram:000307ae  cmp r0,r12
ram:000307b0  be 0x00030826
ram:000307b2  mov 0x1045abf,r10
ram:000307b8  addi 0x50,r10,r11
ram:000307bc  mov r11,r6
ram:000307be  jarl 0x00032f44,lp
ram:000307c2  zxh r10
ram:000307c4  mov r10,r28
ram:000307c6  mov 0x1045abf,r16
ram:000307cc  addi 0xa0,r16,r17
ram:000307d0  mov r17,r6
ram:000307d2  jarl 0x00032f44,lp
ram:000307d6  zxh r10
ram:000307d8  mov r10,r16
ram:000307da  mov r28,r15
ram:000307dc  cmp 0x4,r15
ram:000307de  bnc 0x0003081c
ram:000307e0  mov r28,r13
ram:000307e2  shl 0x2,r13
ram:000307e4  mov r13,r14
ram:000307e6  mov 0x10001c0,r11
ram:000307ec  mov r14,r12
ram:000307ee  add r11,r12
ram:000307f0  mov r16,r10
ram:000307f2  st.w r10,0x0[r12]
ram:000307f6  mov r16,r17
ram:000307f8  mov r17,r8
ram:000307fa  mov r28,r16
ram:000307fc  mov r16,r9
ram:000307fe  mov 0x1046007,r6
ram:00030804  mov 0xc39d0,r7
ram:0003080a  jarl 0x000bcaae,lp
ram:0003080e  mov 0x1046007,r6
ram:00030814  jarl 0x0002f284,lp
ram:00030818  mov 0x1,r29
ram:0003081a  br 0x00030826
ram:0003081c  LAB_ram_0003081c: mov 0xc395c,r6
ram:00030822  jarl 0x0002f284,lp
ram:00030826  LAB_ram_00030826: mov r29,r15
ram:00030828  mov r15,r11
ram:0003082a  zxb r11
ram:0003082c  mov r11,r10
ram:0003082e  ld.w 0x8[sp],lp
ram:00030832  ld.w 0x0[sp],r29
ram:00030836  ld.w 0x4[sp],r28
ram:0003083a  add 0xc,sp
ram:0003083c  jmp [lp]
*/

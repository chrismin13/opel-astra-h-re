// FUN_ram_0003eff6 @ ram:0003eff6  (108 bytes)

undefined4 FUN_ram_0003eff6(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort uStack_6;
  
  uVar2 = param_1 - 9;
  if ((((uVar2 < 2) || (uVar2 == 4)) || (uVar2 == 6)) || (param_1 - 0x11U < 2)) {
    FUN_ram_000235aa(&uStack_6);
    uVar1 = (ushort)((uStack_6 + 5) / 10);
    if ((uVar1 < 100) || (0xa0 < uVar1)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0003eff6  add -0x8,sp
ram:0003eff8  st.w lp,0x4[sp]
ram:0003effc  mov 0x1,r11
ram:0003effe  mov r6,r10
ram:0003f000  add -0x9,r10
ram:0003f002  cmp 0x1,r10
ram:0003f004  bnh 0x0003f014
ram:0003f006  cmp 0x4,r10
ram:0003f008  be 0x0003f014
ram:0003f00a  cmp 0x6,r10
ram:0003f00c  be 0x0003f014
ram:0003f00e  add -0x8,r10
ram:0003f010  cmp 0x1,r10
ram:0003f012  bh 0x0003f050
ram:0003f014  LAB_ram_0003f014: movea 0x2,sp,r6
ram:0003f018  jarl 0x000235aa,lp
ram:0003f01c  ld.hu 0x2[sp],r17
ram:0003f020  addi 0x5,r17,r16
ram:0003f024  mov 0xa,r14
ram:0003f026  mov r16,r13
ram:0003f028  divh r14,r13
ram:0003f02a  mov r13,r15
ram:0003f02c  mov r15,r12
ram:0003f02e  zxh r12
ram:0003f030  st.h r12,0x2[sp]
ram:0003f034  ld.hu 0x2[sp],r11
ram:0003f038  addi -0x64,r11,r0
ram:0003f03c  bnc 0x0003f04c
ram:0003f03e  ld.hu 0x2[sp],r10
ram:0003f042  addi -0xa1,r10,r0
ram:0003f046  bc 0x0003f04c
ram:0003f048  mov 0x1,r11
ram:0003f04a  br 0x0003f052
ram:0003f04c  LAB_ram_0003f04c: mov 0x0,r11
ram:0003f04e  br 0x0003f052
ram:0003f050  LAB_ram_0003f050: mov 0x1,r11
ram:0003f052  LAB_ram_0003f052: mov r11,r17
ram:0003f054  mov r17,r11
ram:0003f056  zxb r11
ram:0003f058  mov r11,r10
ram:0003f05a  ld.w 0x4[sp],lp
ram:0003f05e  add 0x8,sp
ram:0003f060  jmp [lp]
*/

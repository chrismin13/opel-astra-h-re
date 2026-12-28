// diag_supply_ok @ ram:0003e5be  (108 bytes)

/* DTC tests of some modules only between 10.0 and 16.0 V */

undefined4 diag_supply_ok(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort uStack_6;
  
  uVar2 = param_1 - 8;
  if ((((uVar2 < 2) || (uVar2 == 4)) || (uVar2 == 6)) || (param_1 - 0x10U < 2)) {
    adc_battery_voltage(&uStack_6);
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
ram:0003e5be  add -0x8,sp
ram:0003e5c0  st.w lp,0x4[sp]
ram:0003e5c4  mov 0x1,r11
ram:0003e5c6  mov r6,r10
ram:0003e5c8  add -0x8,r10
ram:0003e5ca  cmp 0x1,r10
ram:0003e5cc  bnh 0x0003e5dc
ram:0003e5ce  cmp 0x4,r10
ram:0003e5d0  be 0x0003e5dc
ram:0003e5d2  cmp 0x6,r10
ram:0003e5d4  be 0x0003e5dc
ram:0003e5d6  add -0x8,r10
ram:0003e5d8  cmp 0x1,r10
ram:0003e5da  bh 0x0003e618
ram:0003e5dc  LAB_ram_0003e5dc: movea 0x2,sp,r6
ram:0003e5e0  jarl 0x00023616,lp
ram:0003e5e4  ld.hu 0x2[sp],r17
ram:0003e5e8  addi 0x5,r17,r16
ram:0003e5ec  mov 0xa,r14
ram:0003e5ee  mov r16,r13
ram:0003e5f0  divh r14,r13
ram:0003e5f2  mov r13,r15
ram:0003e5f4  mov r15,r12
ram:0003e5f6  zxh r12
ram:0003e5f8  st.h r12,0x2[sp]
ram:0003e5fc  ld.hu 0x2[sp],r11
ram:0003e600  addi -0x64,r11,r0
ram:0003e604  bnc 0x0003e614
ram:0003e606  ld.hu 0x2[sp],r10
ram:0003e60a  addi -0xa1,r10,r0
ram:0003e60e  bc 0x0003e614
ram:0003e610  mov 0x1,r11
ram:0003e612  br 0x0003e61a
ram:0003e614  LAB_ram_0003e614: mov 0x0,r11
ram:0003e616  br 0x0003e61a
ram:0003e618  LAB_ram_0003e618: mov 0x1,r11
ram:0003e61a  LAB_ram_0003e61a: mov r11,r17
ram:0003e61c  mov r17,r11
ram:0003e61e  zxb r11
ram:0003e620  mov r11,r10
ram:0003e622  ld.w 0x4[sp],lp
ram:0003e626  add 0x8,sp
ram:0003e628  jmp [lp]
*/

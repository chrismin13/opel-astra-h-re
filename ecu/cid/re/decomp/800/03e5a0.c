// diag_supply_ok @ ram:0003e5a0  (108 bytes)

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
ram:0003e5a0  add -0x8,sp
ram:0003e5a2  st.w lp,0x4[sp]
ram:0003e5a6  mov 0x1,r11
ram:0003e5a8  mov r6,r10
ram:0003e5aa  add -0x8,r10
ram:0003e5ac  cmp 0x1,r10
ram:0003e5ae  bnh 0x0003e5be
ram:0003e5b0  cmp 0x4,r10
ram:0003e5b2  be 0x0003e5be
ram:0003e5b4  cmp 0x6,r10
ram:0003e5b6  be 0x0003e5be
ram:0003e5b8  add -0x8,r10
ram:0003e5ba  cmp 0x1,r10
ram:0003e5bc  bh 0x0003e5fa
ram:0003e5be  LAB_ram_0003e5be: movea 0x2,sp,r6
ram:0003e5c2  jarl 0x00023604,lp
ram:0003e5c6  ld.hu 0x2[sp],r17
ram:0003e5ca  addi 0x5,r17,r16
ram:0003e5ce  mov 0xa,r14
ram:0003e5d0  mov r16,r13
ram:0003e5d2  divh r14,r13
ram:0003e5d4  mov r13,r15
ram:0003e5d6  mov r15,r12
ram:0003e5d8  zxh r12
ram:0003e5da  st.h r12,0x2[sp]
ram:0003e5de  ld.hu 0x2[sp],r11
ram:0003e5e2  addi -0x64,r11,r0
ram:0003e5e6  bnc 0x0003e5f6
ram:0003e5e8  ld.hu 0x2[sp],r10
ram:0003e5ec  addi -0xa1,r10,r0
ram:0003e5f0  bc 0x0003e5f6
ram:0003e5f2  mov 0x1,r11
ram:0003e5f4  br 0x0003e5fc
ram:0003e5f6  LAB_ram_0003e5f6: mov 0x0,r11
ram:0003e5f8  br 0x0003e5fc
ram:0003e5fa  LAB_ram_0003e5fa: mov 0x1,r11
ram:0003e5fc  LAB_ram_0003e5fc: mov r11,r17
ram:0003e5fe  mov r17,r11
ram:0003e600  zxb r11
ram:0003e602  mov r11,r10
ram:0003e604  ld.w 0x4[sp],lp
ram:0003e608  add 0x8,sp
ram:0003e60a  jmp [lp]
*/

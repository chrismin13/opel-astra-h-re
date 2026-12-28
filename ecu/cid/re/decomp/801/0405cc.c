// cpid_01_test_picture @ ram:000405cc  (76 bytes)

/* Device control: customer test picture 0, 1, 2, 4, 8 or 10 (message 0xC7) */

undefined4 cpid_01_test_picture(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  bVar1 = *param_2;
  if ((((bVar1 < 3) || (bVar1 == 4)) || (bVar1 == 8)) || (bVar1 == 0x10)) {
    cs_call_subscribers(199,param_2,1);
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000405cc  add -0x8,sp
ram:000405ce  st.w lp,0x4[sp]
ram:000405d2  st.w r29,0x0[sp]
ram:000405d6  mov r7,r11
ram:000405d8  mov 0x0,r29
ram:000405da  ld.bu 0x0[r11],r10
ram:000405de  cmp 0x2,r10
ram:000405e0  bnh 0x000405f2
ram:000405e2  cmp 0x4,r10
ram:000405e4  be 0x000405f2
ram:000405e6  cmp 0x8,r10
ram:000405e8  be 0x000405f2
ram:000405ea  movea 0x10,r0,r18
ram:000405ee  cmp r18,r10
ram:000405f0  bne 0x00040600
ram:000405f2  LAB_ram_000405f2: mov r11,r7
ram:000405f4  movea 0xc7,r0,r6
ram:000405f8  mov 0x1,r8
ram:000405fa  jarl 0x00039aae,lp
ram:000405fe  br 0x00040604
ram:00040600  LAB_ram_00040600: movea 0x31,r0,r29
ram:00040604  LAB_ram_00040604: mov r29,r17
ram:00040606  mov r17,r11
ram:00040608  zxb r11
ram:0004060a  mov r11,r10
ram:0004060c  ld.w 0x4[sp],lp
ram:00040610  ld.w 0x0[sp],r29
ram:00040614  add 0x8,sp
ram:00040616  jmp [lp]
*/

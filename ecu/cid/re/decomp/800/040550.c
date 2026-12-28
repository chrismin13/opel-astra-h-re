// cpid_01_test_picture @ ram:00040550  (76 bytes)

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
ram:00040550  add -0x8,sp
ram:00040552  st.w lp,0x4[sp]
ram:00040556  st.w r29,0x0[sp]
ram:0004055a  mov r7,r11
ram:0004055c  mov 0x0,r29
ram:0004055e  ld.bu 0x0[r11],r10
ram:00040562  cmp 0x2,r10
ram:00040564  bnh 0x00040576
ram:00040566  cmp 0x4,r10
ram:00040568  be 0x00040576
ram:0004056a  cmp 0x8,r10
ram:0004056c  be 0x00040576
ram:0004056e  movea 0x10,r0,r18
ram:00040572  cmp r18,r10
ram:00040574  bne 0x00040584
ram:00040576  LAB_ram_00040576: mov r11,r7
ram:00040578  movea 0xc7,r0,r6
ram:0004057c  mov 0x1,r8
ram:0004057e  jarl 0x00039a90,lp
ram:00040582  br 0x00040588
ram:00040584  LAB_ram_00040584: movea 0x31,r0,r29
ram:00040588  LAB_ram_00040588: mov r29,r17
ram:0004058a  mov r17,r11
ram:0004058c  zxb r11
ram:0004058e  mov r11,r10
ram:00040590  ld.w 0x4[sp],lp
ram:00040594  ld.w 0x0[sp],r29
ram:00040598  add 0x8,sp
ram:0004059a  jmp [lp]
*/

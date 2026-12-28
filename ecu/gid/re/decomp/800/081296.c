// FUN_ram_00081296 @ ram:00081296  (130 bytes)

undefined4 FUN_ram_00081296(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0007b906(param_1 + 0x68);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_000bf890(param_2,0x3ecbc6a8);
    if (0 < iVar1) {
      param_2 = 0x3ecbc6a8;
    }
  }
  else {
    iVar1 = FUN_ram_000bf890(param_2,0x3ba3d70a);
    if (iVar1 < 0) {
      param_2 = 0x3ba3d70a;
    }
    else {
      iVar1 = FUN_ram_000bf890(param_2,0x3ecbc6a8);
      if (0 < iVar1) {
        param_2 = 0x3ecbc6a8;
      }
    }
  }
  return param_2;
}


/* ---- disassembly ----
ram:00081296  add -0x8,sp
ram:00081298  st.w lp,0x4[sp]
ram:0008129c  st.w r29,0x0[sp]
ram:000812a0  mov r6,r10
ram:000812a2  mov r7,r29
ram:000812a4  movea 0x68,r10,r6
ram:000812a8  jarl 0x0007b906,lp
ram:000812ac  cmp r0,r10
ram:000812ae  be 0x000812ec
ram:000812b0  mov 0x3ba3d70a,r10
ram:000812b6  mov r10,r7
ram:000812b8  mov r29,r6
ram:000812ba  jarl 0x000bf890,lp
ram:000812be  mov r10,r11
ram:000812c0  cmp r0,r11
ram:000812c2  bge 0x000812cc
ram:000812c4  mov 0x3ba3d70a,r11
ram:000812ca  br 0x0008130a
ram:000812cc  LAB_ram_000812cc: mov 0x3ecbc6a8,r10
ram:000812d2  mov r10,r7
ram:000812d4  mov r29,r6
ram:000812d6  jarl 0x000bf890,lp
ram:000812da  mov r10,r11
ram:000812dc  cmp r0,r11
ram:000812de  ble 0x000812e8
ram:000812e0  mov 0x3ecbc6a8,r11
ram:000812e6  br 0x0008130a
ram:000812e8  LAB_ram_000812e8: mov r29,r11
ram:000812ea  br 0x0008130a
ram:000812ec  LAB_ram_000812ec: mov 0x3ecbc6a8,r10
ram:000812f2  mov r10,r7
ram:000812f4  mov r29,r6
ram:000812f6  jarl 0x000bf890,lp
ram:000812fa  mov r10,r11
ram:000812fc  cmp r0,r11
ram:000812fe  ble 0x00081308
ram:00081300  mov 0x3ecbc6a8,r11
ram:00081306  br 0x0008130a
ram:00081308  LAB_ram_00081308: mov r29,r11
ram:0008130a  LAB_ram_0008130a: mov r11,r10
ram:0008130c  ld.w 0x4[sp],lp
ram:00081310  ld.w 0x0[sp],r29
ram:00081314  add 0x8,sp
ram:00081316  jmp [lp]
*/

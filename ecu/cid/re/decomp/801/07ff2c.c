// CRange_LimitConsumption @ ram:0007ff2c  (130 bytes)

/* Consumption between 0.005 and 0.398 l/km */

undefined4 CRange_LimitConsumption(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CInputSpeed_Get(param_1 + 0x68);
  if (iVar1 == 0) {
    iVar1 = float_cmp(param_2,0x3ecbc6a8);
    if (0 < iVar1) {
      param_2 = 0x3ecbc6a8;
    }
  }
  else {
    iVar1 = float_cmp(param_2,0x3ba3d70a);
    if (iVar1 < 0) {
      param_2 = 0x3ba3d70a;
    }
    else {
      iVar1 = float_cmp(param_2,0x3ecbc6a8);
      if (0 < iVar1) {
        param_2 = 0x3ecbc6a8;
      }
    }
  }
  return param_2;
}


/* ---- disassembly ----
ram:0007ff2c  add -0x8,sp
ram:0007ff2e  st.w lp,0x4[sp]
ram:0007ff32  st.w r29,0x0[sp]
ram:0007ff36  mov r6,r10
ram:0007ff38  mov r7,r29
ram:0007ff3a  movea 0x68,r10,r6
ram:0007ff3e  jarl 0x0007a5da,lp
ram:0007ff42  cmp r0,r10
ram:0007ff44  be 0x0007ff82
ram:0007ff46  mov 0x3ba3d70a,r10
ram:0007ff4c  mov r10,r7
ram:0007ff4e  mov r29,r6
ram:0007ff50  jarl 0x000baf90,lp
ram:0007ff54  mov r10,r11
ram:0007ff56  cmp r0,r11
ram:0007ff58  bge 0x0007ff62
ram:0007ff5a  mov 0x3ba3d70a,r11
ram:0007ff60  br 0x0007ffa0
ram:0007ff62  LAB_ram_0007ff62: mov 0x3ecbc6a8,r10
ram:0007ff68  mov r10,r7
ram:0007ff6a  mov r29,r6
ram:0007ff6c  jarl 0x000baf90,lp
ram:0007ff70  mov r10,r11
ram:0007ff72  cmp r0,r11
ram:0007ff74  ble 0x0007ff7e
ram:0007ff76  mov 0x3ecbc6a8,r11
ram:0007ff7c  br 0x0007ffa0
ram:0007ff7e  LAB_ram_0007ff7e: mov r29,r11
ram:0007ff80  br 0x0007ffa0
ram:0007ff82  LAB_ram_0007ff82: mov 0x3ecbc6a8,r10
ram:0007ff88  mov r10,r7
ram:0007ff8a  mov r29,r6
ram:0007ff8c  jarl 0x000baf90,lp
ram:0007ff90  mov r10,r11
ram:0007ff92  cmp r0,r11
ram:0007ff94  ble 0x0007ff9e
ram:0007ff96  mov 0x3ecbc6a8,r11
ram:0007ff9c  br 0x0007ffa0
ram:0007ff9e  LAB_ram_0007ff9e: mov r29,r11
ram:0007ffa0  LAB_ram_0007ffa0: mov r11,r10
ram:0007ffa2  ld.w 0x4[sp],lp
ram:0007ffa6  ld.w 0x0[sp],r29
ram:0007ffaa  add 0x8,sp
ram:0007ffac  jmp [lp]
*/

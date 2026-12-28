// FUN_ram_00081738 @ ram:00081738  (130 bytes)

undefined4 FUN_ram_00081738(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0007bda8(param_1 + 0x68);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_000c0750(param_2,0x3ecbc6a8);
    if (0 < iVar1) {
      param_2 = 0x3ecbc6a8;
    }
  }
  else {
    iVar1 = FUN_ram_000c0750(param_2,0x3ba3d70a);
    if (iVar1 < 0) {
      param_2 = 0x3ba3d70a;
    }
    else {
      iVar1 = FUN_ram_000c0750(param_2,0x3ecbc6a8);
      if (0 < iVar1) {
        param_2 = 0x3ecbc6a8;
      }
    }
  }
  return param_2;
}


/* ---- disassembly ----
ram:00081738  add -0x8,sp
ram:0008173a  st.w lp,0x4[sp]
ram:0008173e  st.w r29,0x0[sp]
ram:00081742  mov r6,r10
ram:00081744  mov r7,r29
ram:00081746  movea 0x68,r10,r6
ram:0008174a  jarl 0x0007bda8,lp
ram:0008174e  cmp r0,r10
ram:00081750  be 0x0008178e
ram:00081752  mov 0x3ba3d70a,r10
ram:00081758  mov r10,r7
ram:0008175a  mov r29,r6
ram:0008175c  jarl 0x000c0750,lp
ram:00081760  mov r10,r11
ram:00081762  cmp r0,r11
ram:00081764  bge 0x0008176e
ram:00081766  mov 0x3ba3d70a,r11
ram:0008176c  br 0x000817ac
ram:0008176e  LAB_ram_0008176e: mov 0x3ecbc6a8,r10
ram:00081774  mov r10,r7
ram:00081776  mov r29,r6
ram:00081778  jarl 0x000c0750,lp
ram:0008177c  mov r10,r11
ram:0008177e  cmp r0,r11
ram:00081780  ble 0x0008178a
ram:00081782  mov 0x3ecbc6a8,r11
ram:00081788  br 0x000817ac
ram:0008178a  LAB_ram_0008178a: mov r29,r11
ram:0008178c  br 0x000817ac
ram:0008178e  LAB_ram_0008178e: mov 0x3ecbc6a8,r10
ram:00081794  mov r10,r7
ram:00081796  mov r29,r6
ram:00081798  jarl 0x000c0750,lp
ram:0008179c  mov r10,r11
ram:0008179e  cmp r0,r11
ram:000817a0  ble 0x000817aa
ram:000817a2  mov 0x3ecbc6a8,r11
ram:000817a8  br 0x000817ac
ram:000817aa  LAB_ram_000817aa: mov r29,r11
ram:000817ac  LAB_ram_000817ac: mov r11,r10
ram:000817ae  ld.w 0x4[sp],lp
ram:000817b2  ld.w 0x0[sp],r29
ram:000817b6  add 0x8,sp
ram:000817b8  jmp [lp]
*/

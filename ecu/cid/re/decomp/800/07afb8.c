// CTestPage_Periodic @ ram:0007afb8  (104 bytes)

/* Refresh, and sends changes every 500 ms */

uint CTestPage_Periodic(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  if (DAT_ram_0108279c <= DAT_ram_010d3fac) {
    uVar2 = FuBC_get();
    CFuBase_UpdateScreen(uVar2);
    uVar1 = DAT_ram_0108279c + 500;
    DAT_ram_0108279c = uVar1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007afb8  add -0x4,sp
ram:0007afba  st.w lp,0x0[sp]
ram:0007afbe  mov r6,r11
ram:0007afc0  ld.w 0x0[r11],r10
ram:0007afc4  addi 0x18,r10,r10
ram:0007afc8  ld.h 0x0[r10],r16
ram:0007afcc  mov r16,r17
ram:0007afce  add r11,r17
ram:0007afd0  mov r17,r6
ram:0007afd2  ld.w 0x4[r10],r15
ram:0007afd6  mov 0x7afde,lp
ram:0007afdc  jmp [r15]
ram:0007afde  movhi 0x10d,r0,r14
ram:0007afe2  ld.w 0x3fac[r14],r14
ram:0007afe6  movhi 0x108,r0,r19
ram:0007afea  ld.w 0x279c[r19],r19
ram:0007afee  cmp r14,r19
ram:0007aff0  bh 0x0007b018
ram:0007aff2  jarl 0x00071a1c,lp
ram:0007aff6  mov r10,r6
ram:0007aff8  jarl 0x0008e870,lp
ram:0007affc  movhi 0x108,r0,r19
ram:0007b000  ld.w 0x279c[r19],r19
ram:0007b004  addi 0x1f4,r19,r19
ram:0007b008  movhi 0x108,r0,r1
ram:0007b00c  st.w r19,0x279c[r1]
ram:0007b010  movhi 0x108,r0,r10
ram:0007b014  ld.w 0x279c[r10],r10
ram:0007b018  LAB_ram_0007b018: ld.w 0x0[sp],lp
ram:0007b01c  add 0x4,sp
ram:0007b01e  jmp [lp]
*/

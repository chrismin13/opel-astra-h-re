// FuBC_GetValue @ ram:00072f04  (114 bytes)

/* Value text of BC n, function m */

undefined4 FuBC_GetValue(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 4;
  iVar1 = *(int *)((param_3 & 0xff) * 4 + param_1 + 0x74);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("Invalid BoardComputer pointer\n");
  }
  else {
    uVar2 = CBoardComputer_GetValue(iVar1,param_2,param_4);
  }
  iVar1 = FuBC_IsBcEnabled(param_1);
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00072f04  add -0xc,sp
ram:00072f06  st.w lp,0x8[sp]
ram:00072f0a  st.w r28,0x4[sp]
ram:00072f0e  st.w r29,0x0[sp]
ram:00072f12  mov r6,r28
ram:00072f14  mov r7,r11
ram:00072f16  mov 0x4,r29
ram:00072f18  mov r8,r17
ram:00072f1a  zxb r17
ram:00072f1c  mov r17,r10
ram:00072f1e  mov r10,r15
ram:00072f20  shl 0x2,r15
ram:00072f22  mov r15,r16
ram:00072f24  movea 0x74,r28,r13
ram:00072f28  mov r16,r14
ram:00072f2a  add r13,r14
ram:00072f2c  ld.w 0x0[r14],r10
ram:00072f30  cmp r0,r10
ram:00072f32  be 0x00072f42
ram:00072f34  mov r10,r6
ram:00072f36  mov r11,r7
ram:00072f38  mov r9,r8
ram:00072f3a  jarl 0x0006fa2e,lp
ram:00072f3e  mov r10,r29
ram:00072f40  br 0x00072f54
ram:00072f42  LAB_ram_00072f42: mov 0xf,r6
ram:00072f44  mov 0x1,r7
ram:00072f46  jarl 0x0002e1d6,lp
ram:00072f4a  mov 0xcf230,r6
ram:00072f50  jarl 0x0002e21e,lp
ram:00072f54  LAB_ram_00072f54: mov r28,r6
ram:00072f56  jarl 0x00072ff4,lp
ram:00072f5a  mov r10,r11
ram:00072f5c  cmp r0,r11
ram:00072f5e  bne 0x00072f62
ram:00072f60  mov 0x3,r29
ram:00072f62  LAB_ram_00072f62: mov r29,r11
ram:00072f64  mov r11,r10
ram:00072f66  ld.w 0x8[sp],lp
ram:00072f6a  ld.w 0x0[sp],r29
ram:00072f6e  ld.w 0x4[sp],r28
ram:00072f72  add 0xc,sp
ram:00072f74  jmp [lp]
*/

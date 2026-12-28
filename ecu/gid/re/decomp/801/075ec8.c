// FUN_ram_00075ec8 @ ram:00075ec8  (154 bytes)

undefined2 FUN_ram_00075ec8(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar2 = FUN_ram_00075f96(param_1);
    if ((iVar2 == 0) || (iVar2 = FUN_ram_0007c7f4(param_1), iVar2 == 0)) {
      *(undefined4 *)(param_1 + 0x18) = 1;
    }
    else {
      uVar1 = FUN_ram_0007c220(param_1);
    }
  }
  else if (*(int *)(param_1 + 0x18) == 1) {
    iVar2 = FUN_ram_00075f96(param_1);
    if ((iVar2 != 0) && (iVar2 = FUN_ram_0007c7f4(param_1), iVar2 != 0)) {
      FUN_ram_0007c310(param_1);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
  }
  else {
    FUN_ram_0002ea78(0xf,1);
    log_printf("Unknown ParkHeater state!");
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00075ec8  add -0xc,sp
ram:00075eca  st.w lp,0x8[sp]
ram:00075ece  st.w r28,0x4[sp]
ram:00075ed2  st.w r29,0x0[sp]
ram:00075ed6  mov r6,r29
ram:00075ed8  mov 0x0,r28
ram:00075eda  ld.w 0x18[r29],r10
ram:00075ede  cmp 0x1,r10
ram:00075ee0  bc 0x00075ee6
ram:00075ee2  be 0x00075f14
ram:00075ee4  br 0x00075f38
ram:00075ee6  LAB_ram_00075ee6: mov r29,r6
ram:00075ee8  jarl 0x00075f96,lp
ram:00075eec  mov r10,r11
ram:00075eee  cmp r0,r11
ram:00075ef0  be 0x00075f0c
ram:00075ef2  mov r29,r6
ram:00075ef4  jarl 0x0007c7f4,lp
ram:00075ef8  mov r10,r11
ram:00075efa  cmp r0,r11
ram:00075efc  be 0x00075f0c
ram:00075efe  mov r29,r6
ram:00075f00  jarl 0x0007c220,lp
ram:00075f04  mov r10,r11
ram:00075f06  zxh r11
ram:00075f08  mov r11,r28
ram:00075f0a  br 0x00075f4a
ram:00075f0c  LAB_ram_00075f0c: mov 0x1,r17
ram:00075f0e  st.w r17,0x18[r29]
ram:00075f12  br 0x00075f4a
ram:00075f14  LAB_ram_00075f14: mov r29,r6
ram:00075f16  jarl 0x00075f96,lp
ram:00075f1a  mov r10,r11
ram:00075f1c  cmp r0,r11
ram:00075f1e  be 0x00075f4a
ram:00075f20  mov r29,r6
ram:00075f22  jarl 0x0007c7f4,lp
ram:00075f26  mov r10,r11
ram:00075f28  cmp r0,r11
ram:00075f2a  be 0x00075f4a
ram:00075f2c  mov r29,r6
ram:00075f2e  jarl 0x0007c310,lp
ram:00075f32  st.w r0,0x18[r29]
ram:00075f36  br 0x00075f4a
ram:00075f38  LAB_ram_00075f38: mov 0xf,r6
ram:00075f3a  mov 0x1,r7
ram:00075f3c  jarl 0x0002ea78,lp
ram:00075f40  mov 0xd4d18,r6
ram:00075f46  jarl 0x0002eac0,lp
ram:00075f4a  LAB_ram_00075f4a: mov r28,r16
ram:00075f4c  mov r16,r11
ram:00075f4e  zxh r11
ram:00075f50  mov r11,r10
ram:00075f52  ld.w 0x8[sp],lp
ram:00075f56  ld.w 0x0[sp],r29
ram:00075f5a  ld.w 0x4[sp],r28
ram:00075f5e  add 0xc,sp
ram:00075f60  jmp [lp]
*/

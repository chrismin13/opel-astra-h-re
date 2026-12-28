// tp_transmit @ ram:00022f14  (80 bytes)

/* ISO-TP: hands a frame to the CAN driver */

undefined1 tp_transmit(int *param_1,char param_2)

{
  undefined1 uVar1;
  
  if (param_2 == '\0') {
    if (param_1[3] != 0) {
      return 0;
    }
  }
  else if (9 < param_1[2]) {
    return 0;
  }
  *(char *)(param_1 + 0xe) = param_2;
  uVar1 = (**(code **)(*param_1 + 0x1c))();
  return uVar1;
}


/* ---- disassembly ----
ram:00022f14  add -0x8,sp
ram:00022f16  st.w lp,0x4[sp]
ram:00022f1a  st.w r29,0x0[sp]
ram:00022f1e  zxb r7
ram:00022f20  mov r7,r17
ram:00022f22  cmp r0,r17
ram:00022f24  be 0x00022f32
ram:00022f26  ld.w 0x8[r6],r16
ram:00022f2a  cmp 0xa,r16
ram:00022f2c  blt 0x00022f3e
ram:00022f2e  mov 0x0,r11
ram:00022f30  br 0x00022f56
ram:00022f32  LAB_ram_00022f32: ld.w 0xc[r6],r15
ram:00022f36  cmp r0,r15
ram:00022f38  be 0x00022f3e
ram:00022f3a  mov 0x0,r11
ram:00022f3c  br 0x00022f56
ram:00022f3e  LAB_ram_00022f3e: st.b r7,0x38[r6]
ram:00022f42  ld.w 0x0[r6],r10
ram:00022f46  ld.w 0x1c[r10],r29
ram:00022f4a  mov 0x22f52,lp
ram:00022f50  jmp [r29]
ram:00022f52  mov r10,r11
ram:00022f54  zxb r11
ram:00022f56  LAB_ram_00022f56: mov r11,r10
ram:00022f58  ld.w 0x4[sp],lp
ram:00022f5c  ld.w 0x0[sp],r29
ram:00022f60  add 0x8,sp
ram:00022f62  jmp [lp]
*/

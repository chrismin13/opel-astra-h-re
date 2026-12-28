// IC_SetMyState @ ram:00074ad4  (176 bytes)

/* Driving from 13.001 km/h, standing below 10 km/h */

void IC_SetMyState(int param_1)

{
  uint uVar1;
  
  log_begin(0xf,0x20);
  log_printf("IC::SetMyState()+++\n");
  if (*(int *)(param_1 + 0xd0) == 0) {
    uVar1 = CInputSpeed_Get(param_1 + 200);
    if (uVar1 < 0x32c9) {
      *(undefined1 *)(param_1 + 0xf4) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xd0) = 1;
      *(undefined1 *)(param_1 + 0xf4) = 1;
      log_begin(0xf,8);
      log_printf("IC::TIME_CONSUMPTION->DIST_CONSUMPTION\n");
    }
  }
  else if (*(int *)(param_1 + 0xd0) == 1) {
    uVar1 = CInputSpeed_Get(param_1 + 200);
    if (uVar1 < 10000) {
      *(undefined4 *)(param_1 + 0xd0) = 0;
      *(undefined1 *)(param_1 + 0xf4) = 1;
      log_begin(0xf,8);
      log_printf("IC::DIST_CONSUMPTION->TIME_CONSUMPTION\n");
    }
    else {
      *(undefined1 *)(param_1 + 0xf4) = 0;
    }
  }
  log_begin(0xf,0x20);
  log_printf("IC::SetMyState()---\n");
  return;
}


/* ---- disassembly ----
ram:00074ad4  add -0x8,sp
ram:00074ad6  st.w lp,0x4[sp]
ram:00074ada  st.w r29,0x0[sp]
ram:00074ade  mov r6,r29
ram:00074ae0  mov 0xf,r6
ram:00074ae2  movea 0x20,r0,r7
ram:00074ae6  jarl 0x0002e1d6,lp
ram:00074aea  mov 0xcf8b0,r6
ram:00074af0  jarl 0x0002e21e,lp
ram:00074af4  ld.w 0xd0[r29],r10
ram:00074af8  cmp 0x1,r10
ram:00074afa  bc 0x00074b00
ram:00074afc  be 0x00074b34
ram:00074afe  br 0x00074b64
ram:00074b00  LAB_ram_00074b00: movea 0xc8,r29,r6
ram:00074b04  jarl 0x0007a050,lp
ram:00074b08  addi -0x32c9,r10,r0
ram:00074b0c  bnc 0x00074b2e
ram:00074b0e  mov 0x1,r17
ram:00074b10  st.w r17,0xd0[r29]
ram:00074b14  mov 0x1,r16
ram:00074b16  st.b r16,0xf4[r29]
ram:00074b1a  mov 0xf,r6
ram:00074b1c  mov 0x8,r7
ram:00074b1e  jarl 0x0002e1d6,lp
ram:00074b22  mov 0xcf860,r6
ram:00074b28  jarl 0x0002e21e,lp
ram:00074b2c  br 0x00074b64
ram:00074b2e  LAB_ram_00074b2e: st.b r0,0xf4[r29]
ram:00074b32  br 0x00074b64
ram:00074b34  LAB_ram_00074b34: movea 0xc8,r29,r6
ram:00074b38  jarl 0x0007a050,lp
ram:00074b3c  addi -0x2710,r10,r0
ram:00074b40  bc 0x00074b60
ram:00074b42  st.w r0,0xd0[r29]
ram:00074b46  mov 0x1,r15
ram:00074b48  st.b r15,0xf4[r29]
ram:00074b4c  mov 0xf,r6
ram:00074b4e  mov 0x8,r7
ram:00074b50  jarl 0x0002e1d6,lp
ram:00074b54  mov 0xcf888,r6
ram:00074b5a  jarl 0x0002e21e,lp
ram:00074b5e  br 0x00074b64
ram:00074b60  LAB_ram_00074b60: st.b r0,0xf4[r29]
ram:00074b64  LAB_ram_00074b64: mov 0xf,r6
ram:00074b66  movea 0x20,r0,r7
ram:00074b6a  jarl 0x0002e1d6,lp
ram:00074b6e  mov 0xcf8c8,r6
ram:00074b74  jarl 0x0002e21e,lp
ram:00074b78  ld.w 0x4[sp],lp
ram:00074b7c  ld.w 0x0[sp],r29
ram:00074b80  add 0x8,sp
ram:00074b82  jmp [lp]
*/

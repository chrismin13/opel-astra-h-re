// FuRuCom_NextFudeSlot @ ram:0006e9fc  (162 bytes)

/* Toggles between the two transmit slots of a node */

void FuRuCom_NextFudeSlot(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined *puVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  
  pbVar2 = (byte *)0x0;
  puVar3 = (undefined4 *)0x0;
  puVar1 = (undefined *)0x0;
  if (param_1 == 1) {
    pbVar2 = &DAT_ram_010826e4;
    puVar3 = &DAT_ram_010826b4;
    puVar1 = &DAT_ram_010826cc;
  }
  else if (param_1 == 7) {
    pbVar2 = &DAT_ram_010826e5;
    puVar3 = &DAT_ram_010826bc;
    puVar1 = &DAT_ram_010826d4;
  }
  else if (param_1 == 8) {
    pbVar2 = &DAT_ram_010826e6;
    puVar3 = &DAT_ram_010826c4;
    puVar1 = &DAT_ram_010826dc;
  }
  if (((pbVar2 == (byte *)0x0) || (puVar3 == (undefined4 *)0x0)) || (puVar1 == (undefined *)0x0)) {
    *param_2 = 0;
    *param_3 = 0;
  }
  else {
    *pbVar2 = *pbVar2 + 1;
    if (1 < *pbVar2) {
      *pbVar2 = 0;
    }
    *param_2 = puVar3 + *pbVar2;
    *param_3 = puVar1 + (uint)*pbVar2 * 4;
  }
  return;
}


/* ---- disassembly ----
ram:0006e9fc  mov 0x0,r10
ram:0006e9fe  mov 0x0,r11
ram:0006ea00  mov 0x0,r9
ram:0006ea02  mov r6,r12
ram:0006ea04  cmp 0x1,r12
ram:0006ea06  be 0x0006ea12
ram:0006ea08  cmp 0x7,r12
ram:0006ea0a  be 0x0006ea26
ram:0006ea0c  cmp 0x8,r12
ram:0006ea0e  be 0x0006ea3a
ram:0006ea10  br 0x0006ea4c
ram:0006ea12  LAB_ram_0006ea12: mov 0x10826e4,r10
ram:0006ea18  mov 0x10826b4,r11
ram:0006ea1e  mov 0x10826cc,r9
ram:0006ea24  br 0x0006ea4c
ram:0006ea26  LAB_ram_0006ea26: mov 0x10826e5,r10
ram:0006ea2c  mov 0x10826bc,r11
ram:0006ea32  mov 0x10826d4,r9
ram:0006ea38  br 0x0006ea4c
ram:0006ea3a  LAB_ram_0006ea3a: mov 0x10826e6,r10
ram:0006ea40  mov 0x10826c4,r11
ram:0006ea46  mov 0x10826dc,r9
ram:0006ea4c  LAB_ram_0006ea4c: cmp r0,r10
ram:0006ea4e  be 0x0006ea94
ram:0006ea50  cmp r0,r11
ram:0006ea52  be 0x0006ea94
ram:0006ea54  cmp r0,r9
ram:0006ea56  be 0x0006ea94
ram:0006ea58  ld.bu 0x0[r10],r17
ram:0006ea5c  add 0x1,r17
ram:0006ea5e  st.b r17,0x0[r10]
ram:0006ea62  ld.bu 0x0[r10],r16
ram:0006ea66  cmp 0x2,r16
ram:0006ea68  bc 0x0006ea6e
ram:0006ea6a  st.b r0,0x0[r10]
ram:0006ea6e  LAB_ram_0006ea6e: ld.bu 0x0[r10],r13
ram:0006ea72  mov r13,r14
ram:0006ea74  shl 0x2,r14
ram:0006ea76  mov r14,r15
ram:0006ea78  mov r15,r12
ram:0006ea7a  add r11,r12
ram:0006ea7c  st.w r12,0x0[r7]
ram:0006ea80  ld.bu 0x0[r10],r17
ram:0006ea84  mov r17,r10
ram:0006ea86  shl 0x2,r10
ram:0006ea88  mov r10,r11
ram:0006ea8a  mov r11,r16
ram:0006ea8c  add r9,r16
ram:0006ea8e  st.w r16,0x0[r8]
ram:0006ea92  br 0x0006ea9c
ram:0006ea94  LAB_ram_0006ea94: st.w r0,0x0[r7]
ram:0006ea98  st.w r0,0x0[r8]
ram:0006ea9c  LAB_ram_0006ea9c: jmp [lp]
*/

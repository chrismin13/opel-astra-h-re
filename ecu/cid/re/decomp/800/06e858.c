// FuRuCom_NextFudeSlot @ ram:0006e858  (162 bytes)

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
ram:0006e858  mov 0x0,r10
ram:0006e85a  mov 0x0,r11
ram:0006e85c  mov 0x0,r9
ram:0006e85e  mov r6,r12
ram:0006e860  cmp 0x1,r12
ram:0006e862  be 0x0006e86e
ram:0006e864  cmp 0x7,r12
ram:0006e866  be 0x0006e882
ram:0006e868  cmp 0x8,r12
ram:0006e86a  be 0x0006e896
ram:0006e86c  br 0x0006e8a8
ram:0006e86e  LAB_ram_0006e86e: mov 0x10826e4,r10
ram:0006e874  mov 0x10826b4,r11
ram:0006e87a  mov 0x10826cc,r9
ram:0006e880  br 0x0006e8a8
ram:0006e882  LAB_ram_0006e882: mov 0x10826e5,r10
ram:0006e888  mov 0x10826bc,r11
ram:0006e88e  mov 0x10826d4,r9
ram:0006e894  br 0x0006e8a8
ram:0006e896  LAB_ram_0006e896: mov 0x10826e6,r10
ram:0006e89c  mov 0x10826c4,r11
ram:0006e8a2  mov 0x10826dc,r9
ram:0006e8a8  LAB_ram_0006e8a8: cmp r0,r10
ram:0006e8aa  be 0x0006e8f0
ram:0006e8ac  cmp r0,r11
ram:0006e8ae  be 0x0006e8f0
ram:0006e8b0  cmp r0,r9
ram:0006e8b2  be 0x0006e8f0
ram:0006e8b4  ld.bu 0x0[r10],r17
ram:0006e8b8  add 0x1,r17
ram:0006e8ba  st.b r17,0x0[r10]
ram:0006e8be  ld.bu 0x0[r10],r16
ram:0006e8c2  cmp 0x2,r16
ram:0006e8c4  bc 0x0006e8ca
ram:0006e8c6  st.b r0,0x0[r10]
ram:0006e8ca  LAB_ram_0006e8ca: ld.bu 0x0[r10],r13
ram:0006e8ce  mov r13,r14
ram:0006e8d0  shl 0x2,r14
ram:0006e8d2  mov r14,r15
ram:0006e8d4  mov r15,r12
ram:0006e8d6  add r11,r12
ram:0006e8d8  st.w r12,0x0[r7]
ram:0006e8dc  ld.bu 0x0[r10],r17
ram:0006e8e0  mov r17,r10
ram:0006e8e2  shl 0x2,r10
ram:0006e8e4  mov r10,r11
ram:0006e8e6  mov r11,r16
ram:0006e8e8  add r9,r16
ram:0006e8ea  st.w r16,0x0[r8]
ram:0006e8ee  br 0x0006e8f8
ram:0006e8f0  LAB_ram_0006e8f0: st.w r0,0x0[r7]
ram:0006e8f4  st.w r0,0x0[r8]
ram:0006e8f8  LAB_ram_0006e8f8: jmp [lp]
*/

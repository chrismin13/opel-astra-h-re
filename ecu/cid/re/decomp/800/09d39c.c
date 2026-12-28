// SettingsDB_AnnounceChanges @ ram:0009d39c  (254 bytes)

/* SETTINGS_CHANGED with bits 0 contrast, 1 language, 2 units, 3 ignition logic, 4 day/night */

void SettingsDB_AnnounceChanges(char *param_1,char param_2)

{
  ushort uStack_a;
  
  if (param_2 == '\0') {
    uStack_a = (ushort)(param_1[0x14] != *param_1) |
               (ushort)(*(int *)(param_1 + 0x18) != *(int *)(param_1 + 4)) << 1 |
               (ushort)(*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 8)) << 2 |
               (ushort)(param_1[0x20] != param_1[0xc]) << 3 |
               (ushort)(*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x10)) << 4;
  }
  else {
    uStack_a = 0xffff;
  }
  if (uStack_a != 0) {
    cs_post_message(0x9e,&uStack_a,2);
  }
  param_1[0x14] = *param_1;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 8);
  param_1[0x20] = param_1[0xc];
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x10);
  return;
}


/* ---- disassembly ----
ram:0009d39c  add -0xc,sp
ram:0009d39e  st.w lp,0x8[sp]
ram:0009d3a2  st.w r29,0x4[sp]
ram:0009d3a6  mov r6,r29
ram:0009d3a8  zxb r7
ram:0009d3aa  mov r7,r17
ram:0009d3ac  cmp r0,r17
ram:0009d3ae  bne 0x0009d448
ram:0009d3b0  ld.b 0x14[r29],r16
ram:0009d3b4  ld.b 0x0[r29],r15
ram:0009d3b8  cmp r15,r16
ram:0009d3ba  be 0x0009d3c0
ram:0009d3bc  mov 0x1,r10
ram:0009d3be  br 0x0009d3c2
ram:0009d3c0  LAB_ram_0009d3c0: mov 0x0,r10
ram:0009d3c2  LAB_ram_0009d3c2: st.h r10,0x2[sp]
ram:0009d3c6  ld.w 0x4[r29],r14
ram:0009d3ca  ld.w 0x18[r29],r13
ram:0009d3ce  cmp r14,r13
ram:0009d3d0  be 0x0009d3d6
ram:0009d3d2  mov 0x1,r10
ram:0009d3d4  br 0x0009d3d8
ram:0009d3d6  LAB_ram_0009d3d6: mov 0x0,r10
ram:0009d3d8  LAB_ram_0009d3d8: mov r10,r12
ram:0009d3da  shl 0x1,r12
ram:0009d3dc  ld.hu 0x2[sp],r11
ram:0009d3e0  or r12,r11
ram:0009d3e2  st.h r11,0x2[sp]
ram:0009d3e6  ld.w 0x8[r29],r10
ram:0009d3ea  ld.w 0x1c[r29],r17
ram:0009d3ee  cmp r10,r17
ram:0009d3f0  be 0x0009d3f6
ram:0009d3f2  mov 0x1,r10
ram:0009d3f4  br 0x0009d3f8
ram:0009d3f6  LAB_ram_0009d3f6: mov 0x0,r10
ram:0009d3f8  LAB_ram_0009d3f8: mov r10,r16
ram:0009d3fa  shl 0x2,r16
ram:0009d3fc  ld.hu 0x2[sp],r15
ram:0009d400  or r16,r15
ram:0009d402  st.h r15,0x2[sp]
ram:0009d406  ld.bu 0x20[r29],r14
ram:0009d40a  ld.bu 0xc[r29],r13
ram:0009d40e  cmp r13,r14
ram:0009d410  be 0x0009d416
ram:0009d412  mov 0x1,r10
ram:0009d414  br 0x0009d418
ram:0009d416  LAB_ram_0009d416: mov 0x0,r10
ram:0009d418  LAB_ram_0009d418: mov r10,r12
ram:0009d41a  shl 0x3,r12
ram:0009d41c  ld.hu 0x2[sp],r11
ram:0009d420  or r12,r11
ram:0009d422  st.h r11,0x2[sp]
ram:0009d426  ld.w 0x10[r29],r10
ram:0009d42a  ld.w 0x24[r29],r17
ram:0009d42e  cmp r10,r17
ram:0009d430  be 0x0009d436
ram:0009d432  mov 0x1,r10
ram:0009d434  br 0x0009d438
ram:0009d436  LAB_ram_0009d436: mov 0x0,r10
ram:0009d438  LAB_ram_0009d438: mov r10,r16
ram:0009d43a  shl 0x4,r16
ram:0009d43c  ld.hu 0x2[sp],r15
ram:0009d440  or r16,r15
ram:0009d442  st.h r15,0x2[sp]
ram:0009d446  br 0x0009d450
ram:0009d448  LAB_ram_0009d448: ori 0xffff,r0,r14
ram:0009d44c  st.h r14,0x2[sp]
ram:0009d450  LAB_ram_0009d450: ld.hu 0x2[sp],r13
ram:0009d454  cmp r0,r13
ram:0009d456  be 0x0009d466
ram:0009d458  movea 0x2,sp,r7
ram:0009d45c  movea 0x9e,r0,r6
ram:0009d460  mov 0x2,r8
ram:0009d462  jarl 0x00039be2,lp
ram:0009d466  LAB_ram_0009d466: ld.b 0x0[r29],r12
ram:0009d46a  st.b r12,0x14[r29]
ram:0009d46e  ld.w 0x4[r29],r11
ram:0009d472  st.w r11,0x18[r29]
ram:0009d476  ld.w 0x8[r29],r10
ram:0009d47a  st.w r10,0x1c[r29]
ram:0009d47e  ld.bu 0xc[r29],r17
ram:0009d482  st.b r17,0x20[r29]
ram:0009d486  ld.w 0x10[r29],r16
ram:0009d48a  st.w r16,0x24[r29]
ram:0009d48e  ld.w 0x8[sp],lp
ram:0009d492  ld.w 0x4[sp],r29
ram:0009d496  add 0xc,sp
ram:0009d498  jmp [lp]
*/

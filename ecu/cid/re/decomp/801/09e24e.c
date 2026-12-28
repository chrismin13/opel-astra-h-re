// SettingsDB_AnnounceChanges @ ram:0009e24e  (254 bytes)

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
ram:0009e24e  add -0xc,sp
ram:0009e250  st.w lp,0x8[sp]
ram:0009e254  st.w r29,0x4[sp]
ram:0009e258  mov r6,r29
ram:0009e25a  zxb r7
ram:0009e25c  mov r7,r17
ram:0009e25e  cmp r0,r17
ram:0009e260  bne 0x0009e2fa
ram:0009e262  ld.b 0x14[r29],r16
ram:0009e266  ld.b 0x0[r29],r15
ram:0009e26a  cmp r15,r16
ram:0009e26c  be 0x0009e272
ram:0009e26e  mov 0x1,r10
ram:0009e270  br 0x0009e274
ram:0009e272  LAB_ram_0009e272: mov 0x0,r10
ram:0009e274  LAB_ram_0009e274: st.h r10,0x2[sp]
ram:0009e278  ld.w 0x4[r29],r14
ram:0009e27c  ld.w 0x18[r29],r13
ram:0009e280  cmp r14,r13
ram:0009e282  be 0x0009e288
ram:0009e284  mov 0x1,r10
ram:0009e286  br 0x0009e28a
ram:0009e288  LAB_ram_0009e288: mov 0x0,r10
ram:0009e28a  LAB_ram_0009e28a: mov r10,r12
ram:0009e28c  shl 0x1,r12
ram:0009e28e  ld.hu 0x2[sp],r11
ram:0009e292  or r12,r11
ram:0009e294  st.h r11,0x2[sp]
ram:0009e298  ld.w 0x8[r29],r10
ram:0009e29c  ld.w 0x1c[r29],r17
ram:0009e2a0  cmp r10,r17
ram:0009e2a2  be 0x0009e2a8
ram:0009e2a4  mov 0x1,r10
ram:0009e2a6  br 0x0009e2aa
ram:0009e2a8  LAB_ram_0009e2a8: mov 0x0,r10
ram:0009e2aa  LAB_ram_0009e2aa: mov r10,r16
ram:0009e2ac  shl 0x2,r16
ram:0009e2ae  ld.hu 0x2[sp],r15
ram:0009e2b2  or r16,r15
ram:0009e2b4  st.h r15,0x2[sp]
ram:0009e2b8  ld.bu 0x20[r29],r14
ram:0009e2bc  ld.bu 0xc[r29],r13
ram:0009e2c0  cmp r13,r14
ram:0009e2c2  be 0x0009e2c8
ram:0009e2c4  mov 0x1,r10
ram:0009e2c6  br 0x0009e2ca
ram:0009e2c8  LAB_ram_0009e2c8: mov 0x0,r10
ram:0009e2ca  LAB_ram_0009e2ca: mov r10,r12
ram:0009e2cc  shl 0x3,r12
ram:0009e2ce  ld.hu 0x2[sp],r11
ram:0009e2d2  or r12,r11
ram:0009e2d4  st.h r11,0x2[sp]
ram:0009e2d8  ld.w 0x10[r29],r10
ram:0009e2dc  ld.w 0x24[r29],r17
ram:0009e2e0  cmp r10,r17
ram:0009e2e2  be 0x0009e2e8
ram:0009e2e4  mov 0x1,r10
ram:0009e2e6  br 0x0009e2ea
ram:0009e2e8  LAB_ram_0009e2e8: mov 0x0,r10
ram:0009e2ea  LAB_ram_0009e2ea: mov r10,r16
ram:0009e2ec  shl 0x4,r16
ram:0009e2ee  ld.hu 0x2[sp],r15
ram:0009e2f2  or r16,r15
ram:0009e2f4  st.h r15,0x2[sp]
ram:0009e2f8  br 0x0009e302
ram:0009e2fa  LAB_ram_0009e2fa: ori 0xffff,r0,r14
ram:0009e2fe  st.h r14,0x2[sp]
ram:0009e302  LAB_ram_0009e302: ld.hu 0x2[sp],r13
ram:0009e306  cmp r0,r13
ram:0009e308  be 0x0009e318
ram:0009e30a  movea 0x2,sp,r7
ram:0009e30e  movea 0x9e,r0,r6
ram:0009e312  mov 0x2,r8
ram:0009e314  jarl 0x00039c00,lp
ram:0009e318  LAB_ram_0009e318: ld.b 0x0[r29],r12
ram:0009e31c  st.b r12,0x14[r29]
ram:0009e320  ld.w 0x4[r29],r11
ram:0009e324  st.w r11,0x18[r29]
ram:0009e328  ld.w 0x8[r29],r10
ram:0009e32c  st.w r10,0x1c[r29]
ram:0009e330  ld.bu 0xc[r29],r17
ram:0009e334  st.b r17,0x20[r29]
ram:0009e338  ld.w 0x10[r29],r16
ram:0009e33c  st.w r16,0x24[r29]
ram:0009e340  ld.w 0x8[sp],lp
ram:0009e344  ld.w 0x4[sp],r29
ram:0009e348  add 0xc,sp
ram:0009e34a  jmp [lp]
*/

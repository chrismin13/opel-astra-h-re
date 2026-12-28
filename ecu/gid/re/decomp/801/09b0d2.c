// FUN_ram_0009b0d2 @ ram:0009b0d2  (452 bytes)

void FUN_ram_0009b0d2(int param_1,char param_2,undefined1 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *local_18;
  
  iVar1 = FUN_ram_00039a4c();
  if (iVar1 == 0) {
    FUN_ram_0009f11c(param_1 + 0x80,param_2,param_3,param_4);
  }
  else if (param_1 + 0x62e8 == *(int *)(param_1 + 0x7c)) {
    if (param_4 == '\x02') {
      uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ea64(uVar2,8);
      log_printf("CFuSettings::OnItemSelected(): REQUEST FU SETTINGS OF FU AUDIO");
      local_18 = (int *)FUN_ram_0006ea52(6);
      if (local_18 != (int *)0x0) {
        *(undefined2 *)(local_18 + 1) = 6;
        *(undefined1 *)*local_18 = 0x46;
        *(undefined1 *)(*local_18 + 1) = 0xd;
        *(undefined1 *)(*local_18 + 2) = 3;
        *(undefined1 *)(*local_18 + 3) = 0x80;
        *(undefined1 *)(*local_18 + 4) = 0;
        *(undefined1 *)(*local_18 + 5) = 1;
        cs_post_message(0x5f,&local_18,4);
      }
    }
    else if (param_4 == '\x03') {
      uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ea64(uVar2,8);
      log_printf("CFuSettings::OnItemSelected(): System Settings screen activated");
      FUN_ram_0009ae78(param_1,param_1 + 0x80);
    }
  }
  else if (param_1 + 0x80 == *(int *)(param_1 + 0x7c)) {
    if ((param_4 == '\0') && (param_2 == '\0')) {
      FUN_ram_0009ae78(param_1,param_1 + 0x62e8);
      menu_set_cursor(*(undefined4 *)(param_1 + 0x62f0),3);
      return;
    }
    FUN_ram_0009f11c(param_1 + 0x80,param_2,param_3,param_4);
  }
  else {
    FUN_ram_0009e938(param_1 + 0x62e8,param_2,param_3,param_4);
  }
  if ((param_4 == '\0') && (param_2 == '\0')) {
    FUN_ram_0009b3dc(param_1);
  }
  else if (param_4 == -2) {
    FUN_ram_0009b3dc(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009b0d2  addi -0x18,sp,sp
ram:0009b0d6  st.w lp,0x14[sp]
ram:0009b0da  st.w r26,0x10[sp]
ram:0009b0de  st.w r27,0xc[sp]
ram:0009b0e2  st.w r28,0x8[sp]
ram:0009b0e6  st.w r29,0x4[sp]
ram:0009b0ea  mov r6,r29
ram:0009b0ec  mov r7,r27
ram:0009b0ee  zxb r27
ram:0009b0f0  mov r8,r26
ram:0009b0f2  zxb r26
ram:0009b0f4  mov r9,r28
ram:0009b0f6  zxb r28
ram:0009b0f8  jarl 0x00039a4c,lp
ram:0009b0fc  cmp r0,r10
ram:0009b0fe  bne 0x0009b104
ram:0009b100  jr 0x0009b246
ram:0009b104  LAB_ram_0009b104: ld.w 0x7c[r29],r17
ram:0009b108  movea 0x62e8,r29,r16
ram:0009b10c  cmp r17,r16
ram:0009b10e  bne 0x0009b1ec
ram:0009b110  mov r28,r15
ram:0009b112  cmp 0x2,r15
ram:0009b114  bne 0x0009b1c0
ram:0009b116  ld.w 0x5c[r29],r6
ram:0009b11a  jarl 0x0002e9d0,lp
ram:0009b11e  mov r10,r6
ram:0009b120  mov 0x8,r7
ram:0009b122  jarl 0x0002ea64,lp
ram:0009b126  mov 0xdafd8,r6
ram:0009b12c  jarl 0x0002eac0,lp
ram:0009b130  mov 0x6,r6
ram:0009b132  jarl 0x0006ea52,lp
ram:0009b136  st.w r10,0x0[sp]
ram:0009b13a  ld.w 0x0[sp],r14
ram:0009b13e  cmp r0,r14
ram:0009b140  bne 0x0009b146
ram:0009b142  jr 0x0009b25a
ram:0009b146  LAB_ram_0009b146: ld.w 0x0[sp],r13
ram:0009b14a  mov 0x6,r12
ram:0009b14c  st.h r12,0x4[r13]
ram:0009b150  ld.w 0x0[sp],r11
ram:0009b154  ld.w 0x0[r11],r10
ram:0009b158  movea 0x46,r0,r17
ram:0009b15c  st.b r17,0x0[r10]
ram:0009b160  ld.w 0x0[sp],r15
ram:0009b164  ld.w 0x0[r15],r16
ram:0009b168  add 0x1,r16
ram:0009b16a  mov 0xd,r14
ram:0009b16c  st.b r14,0x0[r16]
ram:0009b170  ld.w 0x0[sp],r12
ram:0009b174  ld.w 0x0[r12],r13
ram:0009b178  add 0x2,r13
ram:0009b17a  mov 0x3,r11
ram:0009b17c  st.b r11,0x0[r13]
ram:0009b180  ld.w 0x0[sp],r17
ram:0009b184  ld.w 0x0[r17],r10
ram:0009b188  add 0x3,r10
ram:0009b18a  movea 0x80,r0,r16
ram:0009b18e  st.b r16,0x0[r10]
ram:0009b192  ld.w 0x0[sp],r14
ram:0009b196  ld.w 0x0[r14],r15
ram:0009b19a  add 0x4,r15
ram:0009b19c  st.b r0,0x0[r15]
ram:0009b1a0  ld.w 0x0[sp],r12
ram:0009b1a4  ld.w 0x0[r12],r13
ram:0009b1a8  add 0x5,r13
ram:0009b1aa  mov 0x1,r11
ram:0009b1ac  st.b r11,0x0[r13]
ram:0009b1b0  movea 0x0,sp,r7
ram:0009b1b4  movea 0x5f,r0,r6
ram:0009b1b8  mov 0x4,r8
ram:0009b1ba  jarl 0x0003a250,lp
ram:0009b1be  br 0x0009b25a
ram:0009b1c0  LAB_ram_0009b1c0: mov r28,r10
ram:0009b1c2  cmp 0x3,r10
ram:0009b1c4  bne 0x0009b25a
ram:0009b1c6  ld.w 0x5c[r29],r6
ram:0009b1ca  jarl 0x0002e9d0,lp
ram:0009b1ce  mov r10,r6
ram:0009b1d0  mov 0x8,r7
ram:0009b1d2  jarl 0x0002ea64,lp
ram:0009b1d6  mov 0xdaf98,r6
ram:0009b1dc  jarl 0x0002eac0,lp
ram:0009b1e0  mov r29,r6
ram:0009b1e2  movea 0x80,r29,r7
ram:0009b1e6  jarl 0x0009ae78,lp
ram:0009b1ea  br 0x0009b25a
ram:0009b1ec  LAB_ram_0009b1ec: ld.w 0x7c[r29],r17
ram:0009b1f0  movea 0x80,r29,r16
ram:0009b1f4  cmp r17,r16
ram:0009b1f6  bne 0x0009b230
ram:0009b1f8  mov r28,r15
ram:0009b1fa  cmp r0,r15
ram:0009b1fc  bne 0x0009b21a
ram:0009b1fe  mov r27,r14
ram:0009b200  cmp r0,r14
ram:0009b202  bne 0x0009b21a
ram:0009b204  mov r29,r6
ram:0009b206  movea 0x62e8,r29,r7
ram:0009b20a  jarl 0x0009ae78,lp
ram:0009b20e  ld.w 0x62f0[r29],r6
ram:0009b212  mov 0x3,r7
ram:0009b214  jarl 0x0008e7a0,lp
ram:0009b218  br 0x0009b27c
ram:0009b21a  LAB_ram_0009b21a: movea 0x80,r29,r6
ram:0009b21e  mov r27,r13
ram:0009b220  mov r13,r7
ram:0009b222  mov r26,r12
ram:0009b224  mov r12,r8
ram:0009b226  mov r28,r11
ram:0009b228  mov r11,r9
ram:0009b22a  jarl 0x0009f11c,lp
ram:0009b22e  br 0x0009b25a
ram:0009b230  LAB_ram_0009b230: movea 0x62e8,r29,r6
ram:0009b234  mov r27,r10
ram:0009b236  mov r10,r7
ram:0009b238  mov r26,r17
ram:0009b23a  mov r17,r8
ram:0009b23c  mov r28,r16
ram:0009b23e  mov r16,r9
ram:0009b240  jarl 0x0009e938,lp
ram:0009b244  br 0x0009b25a
ram:0009b246  LAB_ram_0009b246: movea 0x80,r29,r6
ram:0009b24a  mov r27,r15
ram:0009b24c  mov r15,r7
ram:0009b24e  mov r26,r14
ram:0009b250  mov r14,r8
ram:0009b252  mov r28,r13
ram:0009b254  mov r13,r9
ram:0009b256  jarl 0x0009f11c,lp
ram:0009b25a  LAB_ram_0009b25a: mov r28,r12
ram:0009b25c  cmp r0,r12
ram:0009b25e  bne 0x0009b26e
ram:0009b260  mov r27,r11
ram:0009b262  cmp r0,r11
ram:0009b264  bne 0x0009b26e
ram:0009b266  mov r29,r6
ram:0009b268  jarl 0x0009b3dc,lp
ram:0009b26c  br 0x0009b27c
ram:0009b26e  LAB_ram_0009b26e: mov r28,r10
ram:0009b270  addi -0xfe,r10,r0
ram:0009b274  bne 0x0009b27c
ram:0009b276  mov r29,r6
ram:0009b278  jarl 0x0009b3dc,lp
ram:0009b27c  LAB_ram_0009b27c: ld.w 0x14[sp],lp
ram:0009b280  ld.w 0x4[sp],r29
ram:0009b284  ld.w 0x8[sp],r28
ram:0009b288  ld.w 0xc[sp],r27
ram:0009b28c  ld.w 0x10[sp],r26
ram:0009b290  addi 0x18,sp,sp
ram:0009b294  jmp [lp]
*/

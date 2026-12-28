// FUN_ram_0007d116 @ ram:0007d116  (366 bytes)

void FUN_ram_0007d116(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 auStack_4c [64];
  
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"Code:");
  local_4f = DAT_ram_000d5448;
  local_4e = DAT_ram_000d5449;
  local_4d = DAT_ram_000d544a;
  iVar1 = eeprom_read(0,&local_4f,3);
  if ((iVar1 == 0) || (local_4f == '\0')) {
    FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d5438);
  }
  else {
    FUN_ram_000bcaae(auStack_4c,"%c%c%c",local_4f,local_4e,local_4d);
  }
  FUN_ram_0008b94c(param_2,auStack_4c);
  FUN_ram_0008baa0(param_2,0,0x10);
  FUN_ram_0008b94c(param_2,&DAT_ram_000d5454);
  local_4f = '\0';
  local_4e = 0;
  iVar1 = eeprom_read(3,&local_4f,2);
  if ((iVar1 == 0) || (local_4f == '\0')) {
    FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d545c);
  }
  else {
    FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d5460,local_4f,local_4e);
  }
  FUN_ram_0008b94c(param_2,auStack_4c);
  FUN_ram_0008baa0(param_2,1,0x11);
  FUN_ram_0008b94c(param_2,&DAT_ram_000d543c);
  FUN_ram_0008bc4c(param_2,0);
  FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d5468,s_4_2_6_0_____ram_00008584);
  FUN_ram_0008b94c(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007d116  addi -0x54,sp,sp
ram:0007d11a  st.w lp,0x50[sp]
ram:0007d11e  st.w r28,0x4c[sp]
ram:0007d122  st.w r29,0x48[sp]
ram:0007d126  mov r7,r29
ram:0007d128  movea 0x8,sp,r28
ram:0007d12c  mov r29,r6
ram:0007d12e  mov 0x0,r7
ram:0007d130  mov 0x0,r8
ram:0007d132  jarl 0x0008b59a,lp
ram:0007d136  mov r29,r6
ram:0007d138  mov 0xd5440,r7
ram:0007d13e  jarl 0x0008b94c,lp
ram:0007d142  mov 0xd5448,r17
ram:0007d148  movea 0x5,sp,r16
ram:0007d14c  ld.b 0x0[r17],r15
ram:0007d150  st.b r15,0x0[r16]
ram:0007d154  ld.b 0x1[r17],r14
ram:0007d158  st.b r14,0x1[r16]
ram:0007d15c  ld.b 0x2[r17],r13
ram:0007d160  st.b r13,0x2[r16]
ram:0007d164  mov 0x0,r6
ram:0007d166  movea 0x5,sp,r7
ram:0007d16a  mov 0x3,r8
ram:0007d16c  jarl 0x0006aa30,lp
ram:0007d170  cmp r0,r10
ram:0007d172  be 0x0007d17c
ram:0007d174  ld.bu 0x5[sp],r12
ram:0007d178  cmp r0,r12
ram:0007d17a  bne 0x0007d18a
ram:0007d17c  LAB_ram_0007d17c: mov r28,r6
ram:0007d17e  mov 0xd5438,r7
ram:0007d184  jarl 0x000bcaae,lp
ram:0007d188  br 0x0007d1ba
ram:0007d18a  LAB_ram_0007d18a: mov r28,r6
ram:0007d18c  ld.bu 0x5[sp],r11
ram:0007d190  mov r11,r8
ram:0007d192  movea 0x5,sp,r17
ram:0007d196  addi 0x1,r17,r10
ram:0007d19a  ld.bu 0x0[r10],r16
ram:0007d19e  mov r16,r9
ram:0007d1a0  movea 0x5,sp,r14
ram:0007d1a4  addi 0x2,r14,r15
ram:0007d1a8  ld.bu 0x0[r15],r13
ram:0007d1ac  st.w r13,0x0[sp]
ram:0007d1b0  mov 0xd544c,r7
ram:0007d1b6  jarl 0x000bcaae,lp
ram:0007d1ba  LAB_ram_0007d1ba: mov r29,r6
ram:0007d1bc  mov r28,r7
ram:0007d1be  jarl 0x0008b94c,lp
ram:0007d1c2  mov r29,r6
ram:0007d1c4  mov 0x0,r7
ram:0007d1c6  movea 0x10,r0,r8
ram:0007d1ca  jarl 0x0008baa0,lp
ram:0007d1ce  mov r29,r6
ram:0007d1d0  mov 0xd5454,r7
ram:0007d1d6  jarl 0x0008b94c,lp
ram:0007d1da  st.b r0,0x5[sp]
ram:0007d1de  movea 0x5,sp,r11
ram:0007d1e2  addi 0x1,r11,r12
ram:0007d1e6  st.b r0,0x0[r12]
ram:0007d1ea  mov 0x3,r6
ram:0007d1ec  movea 0x5,sp,r7
ram:0007d1f0  mov 0x2,r8
ram:0007d1f2  jarl 0x0006aa30,lp
ram:0007d1f6  cmp r0,r10
ram:0007d1f8  be 0x0007d202
ram:0007d1fa  ld.bu 0x5[sp],r10
ram:0007d1fe  cmp r0,r10
ram:0007d200  bne 0x0007d210
ram:0007d202  LAB_ram_0007d202: mov r28,r6
ram:0007d204  mov 0xd545c,r7
ram:0007d20a  jarl 0x000bcaae,lp
ram:0007d20e  br 0x0007d230
ram:0007d210  LAB_ram_0007d210: mov r28,r6
ram:0007d212  ld.bu 0x5[sp],r17
ram:0007d216  mov r17,r8
ram:0007d218  movea 0x5,sp,r15
ram:0007d21c  addi 0x1,r15,r16
ram:0007d220  ld.bu 0x0[r16],r14
ram:0007d224  mov r14,r9
ram:0007d226  mov 0xd5460,r7
ram:0007d22c  jarl 0x000bcaae,lp
ram:0007d230  LAB_ram_0007d230: mov r29,r6
ram:0007d232  mov r28,r7
ram:0007d234  jarl 0x0008b94c,lp
ram:0007d238  mov r29,r6
ram:0007d23a  mov 0x1,r7
ram:0007d23c  movea 0x11,r0,r8
ram:0007d240  jarl 0x0008baa0,lp
ram:0007d244  mov r29,r6
ram:0007d246  mov 0xd543c,r7
ram:0007d24c  jarl 0x0008b94c,lp
ram:0007d250  mov r29,r6
ram:0007d252  mov 0x0,r7
ram:0007d254  jarl 0x0008bc4c,lp
ram:0007d258  mov r28,r6
ram:0007d25a  mov 0xd5468,r7
ram:0007d260  mov 0x8584,r8
ram:0007d266  jarl 0x000bcaae,lp
ram:0007d26a  mov r29,r6
ram:0007d26c  mov r28,r7
ram:0007d26e  jarl 0x0008b94c,lp
ram:0007d272  ld.w 0x50[sp],lp
ram:0007d276  ld.w 0x48[sp],r29
ram:0007d27a  ld.w 0x4c[sp],r28
ram:0007d27e  addi 0x54,sp,sp
ram:0007d282  jmp [lp]
*/

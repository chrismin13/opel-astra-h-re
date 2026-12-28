// diag_software_identity @ ram:00040d14  (244 bytes)

/* Freeze date and O (original) or U (updated); writes the date to EEPROM 0x11A when it is still
   blank */

undefined4 diag_software_identity(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  
  puVar4 = local_24;
  uVar5 = 1;
  puVar3 = &DAT_ram_000c6556;
  puVar2 = local_18;
  do {
    *puVar2 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (puVar3 != &UNK_ram_000c6560);
  puVar2 = &DAT_ram_000c6562;
  do {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (puVar2 != &diag_ls_services);
  memcpy(param_1,s_25_04_2007_ram_00008578,10);
  *(undefined1 *)(param_1 + 10) = 0x2f;
  iVar1 = eeprom_read(0x11a,local_18,10);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    iVar1 = memcmp(local_18,local_24,10);
    if (iVar1 == 0) {
      eeprom_write(0x11a,param_1,10);
      *(undefined1 *)(param_1 + 0xb) = 0x4f;
    }
    else {
      iVar1 = memcmp(local_18,param_1,10);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0xb) = 0x4f;
      }
      else {
        *(undefined1 *)(param_1 + 0xb) = 0x55;
      }
    }
  }
  return uVar5;
}


/* ---- disassembly ----
ram:00040d14  addi -0x24,sp,sp
ram:00040d18  st.w lp,0x20[sp]
ram:00040d1c  st.w r28,0x1c[sp]
ram:00040d20  st.w r29,0x18[sp]
ram:00040d24  mov r6,r29
ram:00040d26  mov 0x1,r28
ram:00040d28  mov 0xc6556,r15
ram:00040d2e  movea 0xc,sp,r14
ram:00040d32  addi 0xa,r15,r13
ram:00040d36  LAB_ram_00040d36: ld.b 0x0[r15],r12
ram:00040d3a  st.b r12,0x0[r14]
ram:00040d3e  add 0x1,r15
ram:00040d40  add 0x1,r14
ram:00040d42  cmp r15,r13
ram:00040d44  bne 0x00040d36
ram:00040d46  mov 0xc6562,r17
ram:00040d4c  movea 0x0,sp,r16
ram:00040d50  addi 0xa,r17,r15
ram:00040d54  LAB_ram_00040d54: ld.b 0x0[r17],r14
ram:00040d58  st.b r14,0x0[r16]
ram:00040d5c  add 0x1,r17
ram:00040d5e  add 0x1,r16
ram:00040d60  cmp r17,r15
ram:00040d62  bne 0x00040d54
ram:00040d64  mov r29,r6
ram:00040d66  mov 0x8578,r7
ram:00040d6c  mov 0xa,r8
ram:00040d6e  jarl 0x000aacf8,lp
ram:00040d72  addi 0xa,r29,r13
ram:00040d76  movea 0x2f,r0,r12
ram:00040d7a  st.b r12,0x0[r13]
ram:00040d7e  movea 0x11a,r0,r6
ram:00040d82  movea 0xc,sp,r7
ram:00040d86  mov 0xa,r8
ram:00040d88  jarl 0x000694b0,lp
ram:00040d8c  mov r10,r11
ram:00040d8e  cmp r0,r11
ram:00040d90  bne 0x00040d96
ram:00040d92  mov 0x0,r28
ram:00040d94  br 0x00040dee
ram:00040d96  LAB_ram_00040d96: movea 0xc,sp,r6
ram:00040d9a  movea 0x0,sp,r7
ram:00040d9e  mov 0xa,r8
ram:00040da0  jarl 0x000b8fb8,lp
ram:00040da4  cmp r0,r10
ram:00040da6  bne 0x00040dc2
ram:00040da8  mov r29,r7
ram:00040daa  movea 0x11a,r0,r6
ram:00040dae  mov 0xa,r8
ram:00040db0  jarl 0x00069156,lp
ram:00040db4  addi 0xb,r29,r11
ram:00040db8  movea 0x4f,r0,r10
ram:00040dbc  st.b r10,0x0[r11]
ram:00040dc0  br 0x00040dee
ram:00040dc2  LAB_ram_00040dc2: movea 0xc,sp,r6
ram:00040dc6  mov r29,r7
ram:00040dc8  mov 0xa,r8
ram:00040dca  jarl 0x000b8fb8,lp
ram:00040dce  mov r10,r11
ram:00040dd0  cmp r0,r11
ram:00040dd2  bne 0x00040de2
ram:00040dd4  addi 0xb,r29,r17
ram:00040dd8  movea 0x4f,r0,r16
ram:00040ddc  st.b r16,0x0[r17]
ram:00040de0  br 0x00040dee
ram:00040de2  LAB_ram_00040de2: addi 0xb,r29,r15
ram:00040de6  movea 0x55,r0,r14
ram:00040dea  st.b r14,0x0[r15]
ram:00040dee  LAB_ram_00040dee: mov r28,r13
ram:00040df0  mov r13,r11
ram:00040df2  zxb r11
ram:00040df4  mov r11,r10
ram:00040df6  ld.w 0x20[sp],lp
ram:00040dfa  ld.w 0x18[sp],r29
ram:00040dfe  ld.w 0x1c[sp],r28
ram:00040e02  addi 0x24,sp,sp
ram:00040e06  jmp [lp]
*/

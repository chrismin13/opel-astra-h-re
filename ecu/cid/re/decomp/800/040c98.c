// diag_software_identity @ ram:00040c98  (244 bytes)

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
  puVar3 = &DAT_ram_000c567a;
  puVar2 = local_18;
  do {
    *puVar2 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (puVar3 != &UNK_ram_000c5684);
  puVar2 = &DAT_ram_000c5686;
  do {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (puVar2 != &diag_ls_services);
  memcpy(param_1,s_10_11_2006_ram_00008578,10);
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
ram:00040c98  addi -0x24,sp,sp
ram:00040c9c  st.w lp,0x20[sp]
ram:00040ca0  st.w r28,0x1c[sp]
ram:00040ca4  st.w r29,0x18[sp]
ram:00040ca8  mov r6,r29
ram:00040caa  mov 0x1,r28
ram:00040cac  mov 0xc567a,r15
ram:00040cb2  movea 0xc,sp,r14
ram:00040cb6  addi 0xa,r15,r13
ram:00040cba  LAB_ram_00040cba: ld.b 0x0[r15],r12
ram:00040cbe  st.b r12,0x0[r14]
ram:00040cc2  add 0x1,r15
ram:00040cc4  add 0x1,r14
ram:00040cc6  cmp r15,r13
ram:00040cc8  bne 0x00040cba
ram:00040cca  mov 0xc5686,r17
ram:00040cd0  movea 0x0,sp,r16
ram:00040cd4  addi 0xa,r17,r15
ram:00040cd8  LAB_ram_00040cd8: ld.b 0x0[r17],r14
ram:00040cdc  st.b r14,0x0[r16]
ram:00040ce0  add 0x1,r17
ram:00040ce2  add 0x1,r16
ram:00040ce4  cmp r17,r15
ram:00040ce6  bne 0x00040cd8
ram:00040ce8  mov r29,r6
ram:00040cea  mov 0x8578,r7
ram:00040cf0  mov 0xa,r8
ram:00040cf2  jarl 0x000a9e48,lp
ram:00040cf6  addi 0xa,r29,r13
ram:00040cfa  movea 0x2f,r0,r12
ram:00040cfe  st.b r12,0x0[r13]
ram:00040d02  movea 0x11a,r0,r6
ram:00040d06  movea 0xc,sp,r7
ram:00040d0a  mov 0xa,r8
ram:00040d0c  jarl 0x00069348,lp
ram:00040d10  mov r10,r11
ram:00040d12  cmp r0,r11
ram:00040d14  bne 0x00040d1a
ram:00040d16  mov 0x0,r28
ram:00040d18  br 0x00040d72
ram:00040d1a  LAB_ram_00040d1a: movea 0xc,sp,r6
ram:00040d1e  movea 0x0,sp,r7
ram:00040d22  mov 0xa,r8
ram:00040d24  jarl 0x000b8108,lp
ram:00040d28  cmp r0,r10
ram:00040d2a  bne 0x00040d46
ram:00040d2c  mov r29,r7
ram:00040d2e  movea 0x11a,r0,r6
ram:00040d32  mov 0xa,r8
ram:00040d34  jarl 0x0006904e,lp
ram:00040d38  addi 0xb,r29,r11
ram:00040d3c  movea 0x4f,r0,r10
ram:00040d40  st.b r10,0x0[r11]
ram:00040d44  br 0x00040d72
ram:00040d46  LAB_ram_00040d46: movea 0xc,sp,r6
ram:00040d4a  mov r29,r7
ram:00040d4c  mov 0xa,r8
ram:00040d4e  jarl 0x000b8108,lp
ram:00040d52  mov r10,r11
ram:00040d54  cmp r0,r11
ram:00040d56  bne 0x00040d66
ram:00040d58  addi 0xb,r29,r17
ram:00040d5c  movea 0x4f,r0,r16
ram:00040d60  st.b r16,0x0[r17]
ram:00040d64  br 0x00040d72
ram:00040d66  LAB_ram_00040d66: addi 0xb,r29,r15
ram:00040d6a  movea 0x55,r0,r14
ram:00040d6e  st.b r14,0x0[r15]
ram:00040d72  LAB_ram_00040d72: mov r28,r13
ram:00040d74  mov r13,r11
ram:00040d76  zxb r11
ram:00040d78  mov r11,r10
ram:00040d7a  ld.w 0x20[sp],lp
ram:00040d7e  ld.w 0x18[sp],r29
ram:00040d82  ld.w 0x1c[sp],r28
ram:00040d86  addi 0x24,sp,sp
ram:00040d8a  jmp [lp]
*/

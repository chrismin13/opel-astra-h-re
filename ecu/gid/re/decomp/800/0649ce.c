// FUN_ram_000649ce @ ram:000649ce  (252 bytes)

byte FUN_ram_000649ce(int param_1,byte param_2,char param_3,char *param_4)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  bVar1 = false;
  bVar6 = *(char *)(param_1 + 0x48f) +
          *(char *)(param_1 + 0x48e) + *(char *)(param_1 + 0x48d) + *(char *)(param_1 + 0x48c);
  *param_4 = '\0';
  iVar2 = FUN_ram_000649ca();
  if (iVar2 == 0) {
    param_2 = 0xff;
    *param_4 = -1;
  }
  else {
    if (param_3 == '\0') {
      cVar3 = -1;
      bVar5 = bVar6 - 1;
      bVar4 = 0;
    }
    else {
      cVar3 = '\x01';
      bVar5 = 0;
      bVar4 = bVar6 - 1;
    }
    do {
      iVar2 = FUN_ram_000644d8(param_1,param_2);
      if ((iVar2 != 0) && (iVar2 = FUN_ram_000640f4(), iVar2 != 0)) {
        return param_2;
      }
      if ((param_2 == bVar4) || (bVar6 <= param_2)) {
        param_2 = bVar5;
        if (*(char *)(param_1 + 0x182) == '\0') {
          bVar1 = true;
          *param_4 = -1;
          param_2 = 0xff;
        }
      }
      else {
        param_2 = cVar3 + param_2;
      }
      *param_4 = *param_4 + '\x01';
    } while (!bVar1);
  }
  return param_2;
}


/* ---- disassembly ----
ram:000649ce  addi -0x24,sp,sp
ram:000649d2  st.w lp,0x20[sp]
ram:000649d6  st.w r25,0x10[sp]
ram:000649da  mov r8,r25
ram:000649dc  zxb r25
ram:000649de  st.w r22,0x1c[sp]
ram:000649e2  st.w r23,0x18[sp]
ram:000649e6  st.w r24,0x14[sp]
ram:000649ea  st.w r26,0xc[sp]
ram:000649ee  st.w r27,0x8[sp]
ram:000649f2  st.w r29,0x0[sp]
ram:000649f6  st.w r28,0x4[sp]
ram:000649fa  ld.bu 0x48c[r6],r17
ram:000649fe  ld.bu 0x48d[r6],r16
ram:00064a02  mov 0x0,r23
ram:00064a04  ld.bu 0x48e[r6],r14
ram:00064a08  zxb r7
ram:00064a0a  ld.bu 0x48f[r6],r27
ram:00064a0e  mov r7,r29
ram:00064a10  add r17,r16
ram:00064a12  add r16,r14
ram:00064a14  add r14,r27
ram:00064a16  zxb r27
ram:00064a18  mov r9,r26
ram:00064a1a  st.b r0,0x0[r26]
ram:00064a1e  mov r6,r28
ram:00064a20  jarl 0x000649ca,lp
ram:00064a24  cmp r0,r10
ram:00064a26  bne 0x00064a32
ram:00064a28  movea 0xff,r0,r10
ram:00064a2c  st.b r10,0x0[r26]
ram:00064a30  br 0x00064aa0
ram:00064a32  LAB_ram_00064a32: cmp r0,r25
ram:00064a34  be 0x00064a42
ram:00064a36  mov 0x1,r22
ram:00064a38  mov 0x0,r25
ram:00064a3a  addi -0x1,r27,r24
ram:00064a3e  zxb r24
ram:00064a40  br 0x00064a4c
ram:00064a42  LAB_ram_00064a42: mov -0x1,r22
ram:00064a44  addi -0x1,r27,r25
ram:00064a48  zxb r25
ram:00064a4a  mov 0x0,r24
ram:00064a4c  LAB_ram_00064a4c: mov r28,r6
ram:00064a4e  mov r29,r7
ram:00064a50  jarl 0x000644d8,lp
ram:00064a54  mov r10,r6
ram:00064a56  cmp r0,r6
ram:00064a58  be 0x00064a62
ram:00064a5a  jarl 0x000640f4,lp
ram:00064a5e  cmp r0,r10
ram:00064a60  bne 0x00064a9c
ram:00064a62  LAB_ram_00064a62: cmp r24,r29
ram:00064a64  be 0x00064a6a
ram:00064a66  cmp r27,r29
ram:00064a68  bc 0x00064a86
ram:00064a6a  LAB_ram_00064a6a: ld.bu 0x182[r28],r17
ram:00064a6e  cmp r0,r17
ram:00064a70  be 0x00064a76
ram:00064a72  mov r25,r29
ram:00064a74  br 0x00064a8e
ram:00064a76  LAB_ram_00064a76: mov 0x1,r23
ram:00064a78  movea 0xff,r0,r29
ram:00064a7c  movea 0xff,r0,r16
ram:00064a80  st.b r16,0x0[r26]
ram:00064a84  br 0x00064a8e
ram:00064a86  LAB_ram_00064a86: mov r22,r14
ram:00064a88  add r29,r14
ram:00064a8a  mov r14,r29
ram:00064a8c  zxb r29
ram:00064a8e  LAB_ram_00064a8e: ld.bu 0x0[r26],r12
ram:00064a92  add 0x1,r12
ram:00064a94  st.b r12,0x0[r26]
ram:00064a98  cmp r0,r23
ram:00064a9a  be 0x00064a4c
ram:00064a9c  LAB_ram_00064a9c: mov r29,r10
ram:00064a9e  zxb r10
ram:00064aa0  LAB_ram_00064aa0: ld.w 0x1c[sp],r22
ram:00064aa4  ld.w 0x18[sp],r23
ram:00064aa8  ld.w 0x14[sp],r24
ram:00064aac  ld.w 0x10[sp],r25
ram:00064ab0  ld.w 0xc[sp],r26
ram:00064ab4  ld.w 0x8[sp],r27
ram:00064ab8  ld.w 0x4[sp],r28
ram:00064abc  ld.w 0x0[sp],r29
ram:00064ac0  ld.w 0x20[sp],lp
ram:00064ac4  addi 0x24,sp,sp
ram:00064ac8  jmp [lp]
*/

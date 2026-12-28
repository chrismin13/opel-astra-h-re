// FUN_ram_00039956 @ ram:00039956  (212 bytes)

void FUN_ram_00039956(int param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  
  *(ushort *)(param_1 + 0x14) = param_2 & 0xff;
  if (*(ushort *)(param_1 + 0x14) < 6) {
    for (uVar2 = 0; piVar1 = DAT_ram_01057088, uVar2 < *(ushort *)(param_1 + 0x14);
        uVar2 = uVar2 + 1 & 0xffff) {
      if (DAT_ram_01057088 == (int *)0x0) {
        FUN_ram_0002ee84("CPool: Unable to allocate pool element. (elementsize=%d, nrElements=%d)",
                         0x68,200);
      }
      else {
        DAT_ram_01057088 = (int *)*DAT_ram_01057088;
        DAT_ram_0105708c = DAT_ram_0105708c + 1;
        DAT_ram_0105708e =
             DAT_ram_0105708c * (DAT_ram_0105708e <= DAT_ram_0105708c) +
             DAT_ram_0105708e * (DAT_ram_0105708e > DAT_ram_0105708c);
      }
      *(int **)(uVar2 * 4 + param_1) = piVar1;
      *(undefined2 *)(*(int *)(uVar2 * 4 + param_1) + 0x66) = 0;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x14) = 0;
    *(undefined2 *)(param_1 + 0x16) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00039956  add -0x10,sp
ram:00039958  st.w lp,0xc[sp]
ram:0003995c  st.w r27,0x8[sp]
ram:00039960  st.w r28,0x4[sp]
ram:00039964  st.w r29,0x0[sp]
ram:00039968  mov r6,r28
ram:0003996a  zxb r7
ram:0003996c  mov r7,r17
ram:0003996e  st.h r17,0x14[r28]
ram:00039972  ld.hu 0x14[r28],r16
ram:00039976  cmp 0x5,r16
ram:00039978  bh 0x00039a0c
ram:0003997a  mov 0x0,r29
ram:0003997c  br 0x00039a00
ram:0003997e  LAB_ram_0003997e: movhi 0x105,r0,r27
ram:00039982  ld.w 0x7088[r27],r27
ram:00039986  cmp r0,r27
ram:00039988  be 0x000399c6
ram:0003998a  ld.w 0x0[r27],r15
ram:0003998e  movhi 0x105,r0,r1
ram:00039992  st.w r15,0x7088[r1]
ram:00039996  mov 0x1051f48,r10
ram:0003999c  ld.hu 0x5144[r10],r14
ram:000399a0  add 0x1,r14
ram:000399a2  st.h r14,0x5144[r10]
ram:000399a6  movhi 0x105,r0,r13
ram:000399aa  ld.hu 0x708c[r13],r13
ram:000399ae  movhi 0x105,r0,r12
ram:000399b2  ld.hu 0x708e[r12],r12
ram:000399b6  cmp r13,r12
ram:000399b8  cmovle r13,r12,r11
ram:000399bc  movhi 0x105,r0,r1
ram:000399c0  st.h r11,0x708e[r1]
ram:000399c4  br 0x000399d8
ram:000399c6  LAB_ram_000399c6: mov 0xc5ffc,r6
ram:000399cc  movea 0x68,r0,r7
ram:000399d0  movea 0xc8,r0,r8
ram:000399d4  jarl 0x0002ee84,lp
ram:000399d8  LAB_ram_000399d8: mov r29,r17
ram:000399da  shl 0x2,r17
ram:000399dc  mov r17,r10
ram:000399de  mov r10,r16
ram:000399e0  add r28,r16
ram:000399e2  st.w r27,0x0[r16]
ram:000399e6  mov r29,r14
ram:000399e8  shl 0x2,r14
ram:000399ea  mov r14,r15
ram:000399ec  mov r15,r13
ram:000399ee  add r28,r13
ram:000399f0  ld.w 0x0[r13],r10
ram:000399f4  addi 0x66,r10,r12
ram:000399f8  st.h r0,0x0[r12]
ram:000399fc  add 0x1,r29
ram:000399fe  zxh r29
ram:00039a00  LAB_ram_00039a00: mov r29,r11
ram:00039a02  ld.hu 0x14[r28],r10
ram:00039a06  cmp r10,r11
ram:00039a08  bc 0x0003997e
ram:00039a0a  br 0x00039a14
ram:00039a0c  LAB_ram_00039a0c: st.h r0,0x14[r28]
ram:00039a10  st.h r0,0x16[r28]
ram:00039a14  LAB_ram_00039a14: ld.w 0xc[sp],lp
ram:00039a18  ld.w 0x0[sp],r29
ram:00039a1c  ld.w 0x4[sp],r28
ram:00039a20  ld.w 0x8[sp],r27
ram:00039a24  addi 0x10,sp,sp
ram:00039a28  jmp [lp]
*/

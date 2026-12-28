// ListCache_Alloc @ ram:00051e00  (222 bytes)

/* takes a free place, else takes one from another list */

undefined2 ListCache_Alloc(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x5e80) == 0) {
    iVar3 = (DAT_ram_010d48d4 % 0x18) * 8;
    if ((((*(int *)(iVar3 + param_1) == 0) || (*(int *)(iVar3 + param_1) == param_2)) ||
        (iVar3 = ListRange_GiveBack(), iVar3 == 0)) || (*(int *)(param_1 + 0x5e80) == 0)) {
      uVar4 = 0;
      do {
        if (((*(int *)(uVar4 * 8 + param_1) != 0) && (*(int *)(uVar4 * 8 + param_1) != param_2)) &&
           ((iVar3 = ListRange_GiveBack(), iVar3 != 0 && (*(int *)(param_1 + 0x5e80) != 0))))
        goto LAB_ram_00051e82;
        uVar4 = uVar4 + 1 & 0xffff;
      } while (uVar4 < 0x18);
      uVar1 = 0xffff;
    }
    else {
LAB_ram_00051e82:
      uVar1 = ListCache_Alloc(param_1,param_2);
    }
  }
  else {
    ListCache_CountUp();
    puVar2 = *(undefined2 **)(param_1 + 0x5e80);
    *(int *)(puVar2 + 2) = param_2;
    uVar1 = *puVar2;
    *(undefined1 *)(puVar2 + 5) = 0;
    *(undefined1 *)((int)puVar2 + 0xb) = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0;
    *(undefined4 *)(param_1 + 0x5e80) = *(undefined4 *)(puVar2 + 0x3a);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00051e00  add -0x10,sp
ram:00051e02  st.w lp,0xc[sp]
ram:00051e06  st.w r27,0x8[sp]
ram:00051e0a  st.w r28,0x4[sp]
ram:00051e0e  st.w r29,0x0[sp]
ram:00051e12  mov r6,r29
ram:00051e14  ld.w 0x5e80[r29],r17
ram:00051e18  mov r7,r27
ram:00051e1a  cmp r0,r17
ram:00051e1c  be 0x00051e48
ram:00051e1e  jarl 0x00051bbc,lp
ram:00051e22  ld.w 0x5e80[r29],r10
ram:00051e26  st.w r27,0x4[r10]
ram:00051e2a  ld.w 0x74[r10],r12
ram:00051e2e  ld.hu 0x0[r10],r11
ram:00051e32  st.b r0,0xa[r10]
ram:00051e36  st.b r0,0xb[r10]
ram:00051e3a  st.b r0,0x9[r10]
ram:00051e3e  mov r11,r10
ram:00051e40  zxh r10
ram:00051e42  st.w r12,0x5e80[r29]
ram:00051e46  br 0x00051ec8
ram:00051e48  LAB_ram_00051e48: movhi 0x10d,r0,r17
ram:00051e4c  ld.w 0x48d4[r17],r17
ram:00051e50  movea 0x18,r0,r16
ram:00051e54  divu r16,r17,r10
ram:00051e58  zxh r10
ram:00051e5a  shl 0x3,r10
ram:00051e5c  mov r10,r14
ram:00051e5e  add r29,r14
ram:00051e60  ld.w 0x0[r14],r13
ram:00051e64  cmp r0,r13
ram:00051e66  be 0x00051e8e
ram:00051e68  add r29,r10
ram:00051e6a  ld.w 0x0[r10],r6
ram:00051e6e  cmp r27,r6
ram:00051e70  be 0x00051e8e
ram:00051e72  jarl 0x00051dbc,lp
ram:00051e76  cmp r0,r10
ram:00051e78  be 0x00051e8e
ram:00051e7a  ld.w 0x5e80[r29],r11
ram:00051e7e  cmp r0,r11
ram:00051e80  be 0x00051e8e
ram:00051e82  LAB_ram_00051e82: mov r29,r6
ram:00051e84  mov r27,r7
ram:00051e86  jarl 0x00051e00,lp
ram:00051e8a  zxh r10
ram:00051e8c  br 0x00051ec8
ram:00051e8e  LAB_ram_00051e8e: mov 0x0,r28
ram:00051e90  LAB_ram_00051e90: mov r28,r10
ram:00051e92  shl 0x3,r10
ram:00051e94  mov r10,r17
ram:00051e96  add r29,r17
ram:00051e98  ld.w 0x0[r17],r16
ram:00051e9c  cmp r0,r16
ram:00051e9e  be 0x00051eba
ram:00051ea0  add r29,r10
ram:00051ea2  ld.w 0x0[r10],r6
ram:00051ea6  cmp r27,r6
ram:00051ea8  be 0x00051eba
ram:00051eaa  jarl 0x00051dbc,lp
ram:00051eae  cmp r0,r10
ram:00051eb0  be 0x00051eba
ram:00051eb2  ld.w 0x5e80[r29],r14
ram:00051eb6  cmp r0,r14
ram:00051eb8  bne 0x00051e82
ram:00051eba  LAB_ram_00051eba: add 0x1,r28
ram:00051ebc  zxh r28
ram:00051ebe  addi -0x18,r28,r0
ram:00051ec2  bnc 0x00051e90
ram:00051ec4  ori 0xffff,r0,r10
ram:00051ec8  LAB_ram_00051ec8: ld.w 0x8[sp],r27
ram:00051ecc  ld.w 0x4[sp],r28
ram:00051ed0  ld.w 0x0[sp],r29
ram:00051ed4  ld.w 0xc[sp],lp
ram:00051ed8  addi 0x10,sp,sp
ram:00051edc  jmp [lp]
*/

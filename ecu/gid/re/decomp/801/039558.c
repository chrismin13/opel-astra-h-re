// FUN_ram_00039558 @ ram:00039558  (224 bytes)

void FUN_ram_00039558(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_2 + 0x16);
  *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 0x14);
  for (uVar2 = 0; piVar1 = DAT_ram_010579b0, uVar2 < *(ushort *)(param_1 + 0x14);
      uVar2 = uVar2 + 1 & 0xffff) {
    if (DAT_ram_010579b0 == (int *)0x0) {
      FUN_ram_0002ebe2("CPool: Unable to allocate pool element. (elementsize=%d, nrElements=%d)",
                       0x68,200);
    }
    else {
      DAT_ram_010579b0 = (int *)*DAT_ram_010579b0;
      DAT_ram_010579b4 = DAT_ram_010579b4 + 1;
      DAT_ram_010579b6 =
           DAT_ram_010579b4 * (DAT_ram_010579b6 <= DAT_ram_010579b4) +
           DAT_ram_010579b6 * (DAT_ram_010579b6 > DAT_ram_010579b4);
    }
    *(int **)(uVar2 * 4 + param_1) = piVar1;
    FUN_ram_00038f3a(*(undefined4 *)(uVar2 * 4 + param_1),*(undefined4 *)(uVar2 * 4 + param_2));
  }
  return;
}


/* ---- disassembly ----
ram:00039558  addi -0x14,sp,sp
ram:0003955c  st.w lp,0x10[sp]
ram:00039560  st.w r26,0xc[sp]
ram:00039564  st.w r27,0x8[sp]
ram:00039568  st.w r28,0x4[sp]
ram:0003956c  st.w r29,0x0[sp]
ram:00039570  mov r6,r28
ram:00039572  mov r7,r26
ram:00039574  ld.hu 0x16[r26],r17
ram:00039578  st.h r17,0x16[r28]
ram:0003957c  ld.hu 0x14[r26],r16
ram:00039580  st.h r16,0x14[r28]
ram:00039584  mov 0x0,r29
ram:00039586  br 0x00039614
ram:00039588  LAB_ram_00039588: movhi 0x105,r0,r27
ram:0003958c  ld.w 0x79b0[r27],r27
ram:00039590  cmp r0,r27
ram:00039592  be 0x000395d0
ram:00039594  ld.w 0x0[r27],r15
ram:00039598  movhi 0x105,r0,r1
ram:0003959c  st.w r15,0x79b0[r1]
ram:000395a0  mov 0x1052870,r10
ram:000395a6  ld.hu 0x5144[r10],r14
ram:000395aa  add 0x1,r14
ram:000395ac  st.h r14,0x5144[r10]
ram:000395b0  movhi 0x105,r0,r13
ram:000395b4  ld.hu 0x79b4[r13],r13
ram:000395b8  movhi 0x105,r0,r12
ram:000395bc  ld.hu 0x79b6[r12],r12
ram:000395c0  cmp r13,r12
ram:000395c2  cmovle r13,r12,r11
ram:000395c6  movhi 0x105,r0,r1
ram:000395ca  st.h r11,0x79b6[r1]
ram:000395ce  br 0x000395e2
ram:000395d0  LAB_ram_000395d0: mov 0xc6e0c,r6
ram:000395d6  movea 0x68,r0,r7
ram:000395da  movea 0xc8,r0,r8
ram:000395de  jarl 0x0002ebe2,lp
ram:000395e2  LAB_ram_000395e2: mov r29,r17
ram:000395e4  shl 0x2,r17
ram:000395e6  mov r17,r10
ram:000395e8  mov r10,r16
ram:000395ea  add r28,r16
ram:000395ec  st.w r27,0x0[r16]
ram:000395f0  mov r29,r14
ram:000395f2  shl 0x2,r14
ram:000395f4  mov r14,r15
ram:000395f6  mov r15,r13
ram:000395f8  add r28,r13
ram:000395fa  ld.w 0x0[r13],r6
ram:000395fe  mov r29,r11
ram:00039600  shl 0x2,r11
ram:00039602  mov r11,r12
ram:00039604  mov r12,r10
ram:00039606  add r26,r10
ram:00039608  ld.w 0x0[r10],r7
ram:0003960c  jarl 0x00038f3a,lp
ram:00039610  add 0x1,r29
ram:00039612  zxh r29
ram:00039614  LAB_ram_00039614: mov r29,r17
ram:00039616  ld.hu 0x14[r28],r16
ram:0003961a  cmp r16,r17
ram:0003961c  bc 0x00039588
ram:0003961e  ld.w 0x10[sp],lp
ram:00039622  ld.w 0x0[sp],r29
ram:00039626  ld.w 0x4[sp],r28
ram:0003962a  ld.w 0x8[sp],r27
ram:0003962e  ld.w 0xc[sp],r26
ram:00039632  addi 0x14,sp,sp
ram:00039636  jmp [lp]
*/

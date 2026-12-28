// FUN_ram_000b76f6 @ ram:000b76f6  (358 bytes)

void FUN_ram_000b76f6(uint param_1)

{
  byte bVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  
  iVar9 = (int)DAT_ram_01045df6;
  puVar2 = (ushort *)FUN_ram_000b7644(*(undefined4 *)(DAT_ram_01045de4 + 0x18),param_1 & 0xffff);
  if (puVar2 != (ushort *)0x0) {
    pbVar10 = (byte *)(((param_1 & 0xffff) - (uint)*puVar2) * 8 + *(int *)(puVar2 + 2));
    bVar1 = pbVar10[2];
    uVar3 = FUN_ram_000b83d8(iVar9);
    FUN_ram_000b84a6((int)DAT_ram_01045dee,(int)DAT_ram_01045df0,*pbVar10,
                     *(undefined1 *)(DAT_ram_01045de4 + 0x14),
                     *(undefined1 *)(DAT_ram_01045de4 + 0x16),
                     *(undefined1 *)(DAT_ram_01045de4 + 0x17),1,bVar1,*(undefined4 *)(pbVar10 + 4),
                     &DAT_ram_01045dcc);
    uVar8 = (uint)*(byte *)(DAT_ram_01045de4 + 0x14);
    if (uVar8 < *(byte *)(DAT_ram_01045de4 + 0x15)) {
      iVar4 = FUN_ram_000c111c((uint)*(byte *)(DAT_ram_01045de4 + 0x15),
                               *(undefined1 *)(DAT_ram_01045de4 + 0x17));
      iVar5 = FUN_ram_000c111c(uVar8);
      if (iVar9 != 2) {
        uVar6 = FUN_ram_000b72d2();
        uVar7 = FUN_ram_000b72ee();
        thunk_FUN_ram_000b830a(uVar7);
        FUN_ram_000b8408((int)DAT_ram_01045dee,iVar5 + DAT_ram_01045df0,
                         (uint)*pbVar10 + (int)DAT_ram_01045dee,iVar4 + DAT_ram_01045df0);
        thunk_FUN_ram_000b830a(uVar6);
      }
    }
    FUN_ram_000b83d8(uVar3);
    DAT_ram_01045dee =
         DAT_ram_01045dee + (ushort)pbVar10[1] * (ushort)*(byte *)(DAT_ram_01045de4 + 0x16);
  }
  return;
}


/* ---- disassembly ----
ram:000b76f6  addi -0x34,sp,sp
ram:000b76fa  st.w lp,0x30[sp]
ram:000b76fe  st.w r24,0x2c[sp]
ram:000b7702  st.w r25,0x28[sp]
ram:000b7706  st.w r26,0x24[sp]
ram:000b770a  st.w r27,0x20[sp]
ram:000b770e  st.w r28,0x1c[sp]
ram:000b7712  andi 0xffff,r6,r28
ram:000b7716  st.w r29,0x18[sp]
ram:000b771a  movhi 0x104,r0,r29
ram:000b771e  movea 0x5dcc,r29,r29
ram:000b7722  ld.w 0x18[r29],r6
ram:000b7726  ld.w 0x18[r6],r6
ram:000b772a  mov r28,r7
ram:000b772c  ld.h 0x2a[r29],r27
ram:000b7730  jarl 0x000b7644,lp
ram:000b7734  cmp r0,r10
ram:000b7736  bne 0x000b773c
ram:000b7738  jr 0x000b783a
ram:000b773c  LAB_ram_000b773c: mov r28,r15
ram:000b773e  ld.h 0x0[r10],r28
ram:000b7742  ld.w 0x4[r10],r10
ram:000b7746  andi 0xffff,r28,r28
ram:000b774a  subr r15,r28
ram:000b774c  shl 0x3,r28
ram:000b774e  add r10,r28
ram:000b7750  ld.b 0x2[r28],r26
ram:000b7754  mov r27,r6
ram:000b7756  andi 0xff,r26,r26
ram:000b775a  jarl 0x000b83d8,lp
ram:000b775e  mov r10,r25
ram:000b7760  ld.w 0x18[r29],r10
ram:000b7764  ld.h 0x22[r29],r6
ram:000b7768  ld.h 0x24[r29],r7
ram:000b776c  ld.b 0x16[r10],r13
ram:000b7770  ld.b 0x14[r10],r9
ram:000b7774  mov 0x1,r11
ram:000b7776  ld.b 0x0[r28],r8
ram:000b777a  andi 0xff,r13,r13
ram:000b777e  st.w r13,0x0[sp]
ram:000b7782  ld.b 0x17[r10],r12
ram:000b7786  st.w r11,0x8[sp]
ram:000b778a  st.w r26,0xc[sp]
ram:000b778e  andi 0xff,r12,r12
ram:000b7792  st.w r12,0x4[sp]
ram:000b7796  ld.w 0x4[r28],r10
ram:000b779a  andi 0xff,r8,r8
ram:000b779e  st.w r29,0x14[sp]
ram:000b77a2  andi 0xff,r9,r9
ram:000b77a6  st.w r10,0x10[sp]
ram:000b77aa  jarl 0x000b84a6,lp
ram:000b77ae  ld.w 0x18[r29],r10
ram:000b77b2  ld.b 0x15[r10],r6
ram:000b77b6  ld.b 0x14[r10],r12
ram:000b77ba  andi 0xff,r6,r6
ram:000b77be  andi 0xff,r12,r12
ram:000b77c2  cmp r12,r6
ram:000b77c4  bnh 0x000b7814
ram:000b77c6  ld.b 0x17[r10],r7
ram:000b77ca  andi 0xff,r7,r7
ram:000b77ce  jarl 0x000c111c,lp
ram:000b77d2  mov r10,r26
ram:000b77d4  mov r12,r6
ram:000b77d6  jarl 0x000c111c,lp
ram:000b77da  mov r10,r24
ram:000b77dc  cmp 0x2,r27
ram:000b77de  be 0x000b7814
ram:000b77e0  jarl 0x000b72d2,lp
ram:000b77e4  mov r10,r27
ram:000b77e6  jarl 0x000b72ee,lp
ram:000b77ea  mov r10,r6
ram:000b77ec  jarl 0x000b73e2,lp
ram:000b77f0  ld.h 0x24[r29],r10
ram:000b77f4  ld.h 0x22[r29],r6
ram:000b77f8  ld.b 0x0[r28],r8
ram:000b77fc  mov r24,r7
ram:000b77fe  add r10,r7
ram:000b7800  mov r26,r9
ram:000b7802  andi 0xff,r8,r8
ram:000b7806  add r6,r8
ram:000b7808  add r10,r9
ram:000b780a  jarl 0x000b8408,lp
ram:000b780e  mov r27,r6
ram:000b7810  jarl 0x000b73e2,lp
ram:000b7814  LAB_ram_000b7814: mov r25,r6
ram:000b7816  jarl 0x000b83d8,lp
ram:000b781a  ld.w 0x18[r29],r11
ram:000b781e  ld.b 0x1[r28],r10
ram:000b7822  ld.b 0x16[r11],r11
ram:000b7826  andi 0xff,r10,r10
ram:000b782a  andi 0xff,r11,r11
ram:000b782e  mulh r11,r10
ram:000b7830  ld.h 0x22[r29],r11
ram:000b7834  add r10,r11
ram:000b7836  st.h r11,0x22[r29]
ram:000b783a  LAB_ram_000b783a: ld.w 0x2c[sp],r24
ram:000b783e  ld.w 0x28[sp],r25
ram:000b7842  ld.w 0x24[sp],r26
ram:000b7846  ld.w 0x20[sp],r27
ram:000b784a  ld.w 0x1c[sp],r28
ram:000b784e  ld.w 0x18[sp],r29
ram:000b7852  ld.w 0x30[sp],lp
ram:000b7856  addi 0x34,sp,sp
ram:000b785a  jmp [lp]
*/

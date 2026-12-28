// FUN_ram_000b6836 @ ram:000b6836  (358 bytes)

void FUN_ram_000b6836(uint param_1)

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
  
  iVar9 = (int)DAT_ram_010454ca;
  puVar2 = (ushort *)FUN_ram_000b6784(*(undefined4 *)(DAT_ram_010454b8 + 0x18),param_1 & 0xffff);
  if (puVar2 != (ushort *)0x0) {
    pbVar10 = (byte *)(((param_1 & 0xffff) - (uint)*puVar2) * 8 + *(int *)(puVar2 + 2));
    bVar1 = pbVar10[2];
    uVar3 = FUN_ram_000b7518(iVar9);
    FUN_ram_000b75e6((int)DAT_ram_010454c2,(int)DAT_ram_010454c4,*pbVar10,
                     *(undefined1 *)(DAT_ram_010454b8 + 0x14),
                     *(undefined1 *)(DAT_ram_010454b8 + 0x16),
                     *(undefined1 *)(DAT_ram_010454b8 + 0x17),1,bVar1,*(undefined4 *)(pbVar10 + 4),
                     &DAT_ram_010454a0);
    uVar8 = (uint)*(byte *)(DAT_ram_010454b8 + 0x14);
    if (uVar8 < *(byte *)(DAT_ram_010454b8 + 0x15)) {
      iVar4 = FUN_ram_000c025c((uint)*(byte *)(DAT_ram_010454b8 + 0x15),
                               *(undefined1 *)(DAT_ram_010454b8 + 0x17));
      iVar5 = FUN_ram_000c025c(uVar8);
      if (iVar9 != 2) {
        uVar6 = FUN_ram_000b6412();
        uVar7 = FUN_ram_000b642e();
        thunk_FUN_ram_000b744a(uVar7);
        FUN_ram_000b7548((int)DAT_ram_010454c2,iVar5 + DAT_ram_010454c4,
                         (uint)*pbVar10 + (int)DAT_ram_010454c2,iVar4 + DAT_ram_010454c4);
        thunk_FUN_ram_000b744a(uVar6);
      }
    }
    FUN_ram_000b7518(uVar3);
    DAT_ram_010454c2 =
         DAT_ram_010454c2 + (ushort)pbVar10[1] * (ushort)*(byte *)(DAT_ram_010454b8 + 0x16);
  }
  return;
}


/* ---- disassembly ----
ram:000b6836  addi -0x34,sp,sp
ram:000b683a  st.w lp,0x30[sp]
ram:000b683e  st.w r24,0x2c[sp]
ram:000b6842  st.w r25,0x28[sp]
ram:000b6846  st.w r26,0x24[sp]
ram:000b684a  st.w r27,0x20[sp]
ram:000b684e  st.w r28,0x1c[sp]
ram:000b6852  andi 0xffff,r6,r28
ram:000b6856  st.w r29,0x18[sp]
ram:000b685a  movhi 0x104,r0,r29
ram:000b685e  movea 0x54a0,r29,r29
ram:000b6862  ld.w 0x18[r29],r6
ram:000b6866  ld.w 0x18[r6],r6
ram:000b686a  mov r28,r7
ram:000b686c  ld.h 0x2a[r29],r27
ram:000b6870  jarl 0x000b6784,lp
ram:000b6874  cmp r0,r10
ram:000b6876  bne 0x000b687c
ram:000b6878  jr 0x000b697a
ram:000b687c  LAB_ram_000b687c: mov r28,r15
ram:000b687e  ld.h 0x0[r10],r28
ram:000b6882  ld.w 0x4[r10],r10
ram:000b6886  andi 0xffff,r28,r28
ram:000b688a  subr r15,r28
ram:000b688c  shl 0x3,r28
ram:000b688e  add r10,r28
ram:000b6890  ld.b 0x2[r28],r26
ram:000b6894  mov r27,r6
ram:000b6896  andi 0xff,r26,r26
ram:000b689a  jarl 0x000b7518,lp
ram:000b689e  mov r10,r25
ram:000b68a0  ld.w 0x18[r29],r10
ram:000b68a4  ld.h 0x22[r29],r6
ram:000b68a8  ld.h 0x24[r29],r7
ram:000b68ac  ld.b 0x16[r10],r13
ram:000b68b0  ld.b 0x14[r10],r9
ram:000b68b4  mov 0x1,r11
ram:000b68b6  ld.b 0x0[r28],r8
ram:000b68ba  andi 0xff,r13,r13
ram:000b68be  st.w r13,0x0[sp]
ram:000b68c2  ld.b 0x17[r10],r12
ram:000b68c6  st.w r11,0x8[sp]
ram:000b68ca  st.w r26,0xc[sp]
ram:000b68ce  andi 0xff,r12,r12
ram:000b68d2  st.w r12,0x4[sp]
ram:000b68d6  ld.w 0x4[r28],r10
ram:000b68da  andi 0xff,r8,r8
ram:000b68de  st.w r29,0x14[sp]
ram:000b68e2  andi 0xff,r9,r9
ram:000b68e6  st.w r10,0x10[sp]
ram:000b68ea  jarl 0x000b75e6,lp
ram:000b68ee  ld.w 0x18[r29],r10
ram:000b68f2  ld.b 0x15[r10],r6
ram:000b68f6  ld.b 0x14[r10],r12
ram:000b68fa  andi 0xff,r6,r6
ram:000b68fe  andi 0xff,r12,r12
ram:000b6902  cmp r12,r6
ram:000b6904  bnh 0x000b6954
ram:000b6906  ld.b 0x17[r10],r7
ram:000b690a  andi 0xff,r7,r7
ram:000b690e  jarl 0x000c025c,lp
ram:000b6912  mov r10,r26
ram:000b6914  mov r12,r6
ram:000b6916  jarl 0x000c025c,lp
ram:000b691a  mov r10,r24
ram:000b691c  cmp 0x2,r27
ram:000b691e  be 0x000b6954
ram:000b6920  jarl 0x000b6412,lp
ram:000b6924  mov r10,r27
ram:000b6926  jarl 0x000b642e,lp
ram:000b692a  mov r10,r6
ram:000b692c  jarl 0x000b6522,lp
ram:000b6930  ld.h 0x24[r29],r10
ram:000b6934  ld.h 0x22[r29],r6
ram:000b6938  ld.b 0x0[r28],r8
ram:000b693c  mov r24,r7
ram:000b693e  add r10,r7
ram:000b6940  mov r26,r9
ram:000b6942  andi 0xff,r8,r8
ram:000b6946  add r6,r8
ram:000b6948  add r10,r9
ram:000b694a  jarl 0x000b7548,lp
ram:000b694e  mov r27,r6
ram:000b6950  jarl 0x000b6522,lp
ram:000b6954  LAB_ram_000b6954: mov r25,r6
ram:000b6956  jarl 0x000b7518,lp
ram:000b695a  ld.w 0x18[r29],r11
ram:000b695e  ld.b 0x1[r28],r10
ram:000b6962  ld.b 0x16[r11],r11
ram:000b6966  andi 0xff,r10,r10
ram:000b696a  andi 0xff,r11,r11
ram:000b696e  mulh r11,r10
ram:000b6970  ld.h 0x22[r29],r11
ram:000b6974  add r10,r11
ram:000b6976  st.h r11,0x22[r29]
ram:000b697a  LAB_ram_000b697a: ld.w 0x2c[sp],r24
ram:000b697e  ld.w 0x28[sp],r25
ram:000b6982  ld.w 0x24[sp],r26
ram:000b6986  ld.w 0x20[sp],r27
ram:000b698a  ld.w 0x1c[sp],r28
ram:000b698e  ld.w 0x18[sp],r29
ram:000b6992  ld.w 0x30[sp],lp
ram:000b6996  addi 0x34,sp,sp
ram:000b699a  jmp [lp]
*/

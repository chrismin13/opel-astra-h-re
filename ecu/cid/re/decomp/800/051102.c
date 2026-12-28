// InfoTexts_StaticDtor @ ram:00051102  (218 bytes)

void InfoTexts_StaticDtor(void)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 100;
    puVar2 = (undefined2 *)
             (**(code **)((&DAT_ram_010a5c0c)[uVar3 * 0x19] + 0xc))
                       (&DAT_ram_010a5c00 +
                        *(short *)((&DAT_ram_010a5c0c)[uVar3 * 0x19] + 8) + iVar1);
    *puVar2 = 0;
    (&DAT_ram_010a5c01)[iVar1] = 0;
    (&DAT_ram_010a5c08)[iVar1] = 0;
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 0x48);
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 0xb4;
    puVar2 = (undefined2 *)
             (**(code **)((&DAT_ram_010a782c)[uVar3 * 0x2d] + 0xc))
                       (&DAT_ram_010a7820 +
                        *(short *)((&DAT_ram_010a782c)[uVar3 * 0x2d] + 8) + iVar1);
    *puVar2 = 0;
    (&DAT_ram_010a7821)[iVar1] = 0;
    (&DAT_ram_010a7828)[iVar1] = 0;
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 6);
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 100;
    puVar2 = (undefined2 *)
             (**(code **)((&DAT_ram_010a7c64)[uVar3 * 0x19] + 0xc))
                       (&DAT_ram_010a7c58 +
                        *(short *)((&DAT_ram_010a7c64)[uVar3 * 0x19] + 8) + iVar1);
    *puVar2 = 0;
    (&DAT_ram_010a7c59)[iVar1] = 0;
    (&DAT_ram_010a7c60)[iVar1] = 0;
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 8);
  return;
}


/* ---- disassembly ----
ram:00051102  add -0x10,sp
ram:00051104  st.w lp,0xc[sp]
ram:00051108  st.w r27,0x8[sp]
ram:0005110c  st.w r28,0x4[sp]
ram:00051110  st.w r29,0x0[sp]
ram:00051114  mov 0x10a5c00,r27
ram:0005111a  mov 0x0,r29
ram:0005111c  LAB_ram_0005111c: mov r29,r28
ram:0005111e  mul 0x64,r28,r0
ram:00051122  add r27,r28
ram:00051124  ld.w 0xc[r28],r10
ram:00051128  ld.h 0x8[r10],r13
ram:0005112c  ld.w 0xc[r10],r12
ram:00051130  mov 0x5113c,lp
ram:00051136  mov r13,r6
ram:00051138  add r28,r6
ram:0005113a  jmp [r12]
ram:0005113c  st.h r0,0x0[r10]
ram:00051140  st.b r0,0x1[r28]
ram:00051144  st.b r0,0x8[r28]
ram:00051148  add 0x1,r29
ram:0005114a  zxh r29
ram:0005114c  addi -0x48,r29,r0
ram:00051150  bnc 0x0005111c
ram:00051152  mov 0x0,r29
ram:00051154  LAB_ram_00051154: mov r29,r28
ram:00051156  mul 0xb4,r28,r0
ram:0005115a  add r27,r28
ram:0005115c  ld.w 0x1c2c[r28],r10
ram:00051160  ld.h 0x8[r10],r13
ram:00051164  ld.w 0xc[r10],r12
ram:00051168  addi 0x1c20,r28,r28
ram:0005116c  mov 0x51178,lp
ram:00051172  mov r13,r6
ram:00051174  add r28,r6
ram:00051176  jmp [r12]
ram:00051178  st.h r0,0x0[r10]
ram:0005117c  st.b r0,0x1[r28]
ram:00051180  st.b r0,0x8[r28]
ram:00051184  add 0x1,r29
ram:00051186  zxh r29
ram:00051188  cmp 0x6,r29
ram:0005118a  bc 0x00051154
ram:0005118c  mov 0x0,r29
ram:0005118e  LAB_ram_0005118e: mov r29,r28
ram:00051190  mul 0x64,r28,r0
ram:00051194  add r27,r28
ram:00051196  ld.w 0x2064[r28],r10
ram:0005119a  ld.h 0x8[r10],r13
ram:0005119e  ld.w 0xc[r10],r12
ram:000511a2  addi 0x2058,r28,r28
ram:000511a6  mov 0x511b2,lp
ram:000511ac  mov r13,r6
ram:000511ae  add r28,r6
ram:000511b0  jmp [r12]
ram:000511b2  st.h r0,0x0[r10]
ram:000511b6  st.b r0,0x1[r28]
ram:000511ba  st.b r0,0x8[r28]
ram:000511be  add 0x1,r29
ram:000511c0  zxh r29
ram:000511c2  cmp 0x8,r29
ram:000511c4  bc 0x0005118e
ram:000511c6  ld.w 0x8[sp],r27
ram:000511ca  ld.w 0x4[sp],r28
ram:000511ce  ld.w 0x0[sp],r29
ram:000511d2  ld.w 0xc[sp],lp
ram:000511d6  addi 0x10,sp,sp
ram:000511da  jmp [lp]
*/

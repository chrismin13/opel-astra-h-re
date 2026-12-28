// FUN_ram_00008fc2 @ ram:00008fc2  (222 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_00008fc2(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (DAT_ram_01046262 == '\0') {
    FUN_ram_000ad284();
    iVar1 = FUN_ram_00008f2c(param_1);
    if (iVar1 == 0) {
      FUN_ram_00008a18();
    }
    else {
      (&DAT_ram_01002ab0)[param_1 * 2] = (&DAT_ram_01002ab0)[param_1 * 2] | DAT_ram_01002aa0;
      FUN_ram_00008e38(param_2,0);
      FUN_ram_00008caa(6);
      if ((DAT_ram_01002aa0 & (&DAT_ram_01002ab0)[param_1 * 2]) != 0) {
        (&DAT_ram_01002ab0)[param_1 * 2] = (&DAT_ram_01002ab0)[param_1 * 2] & ~DAT_ram_01002aa0;
        uVar2 = 7;
      }
      if (param_2 != 0) {
        FUN_ram_00008efe(_DAT_ram_01045700);
      }
    }
  }
  else {
    uVar2 = 0xf;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00008fc2  add -0x10,sp
ram:00008fc4  st.w lp,0xc[sp]
ram:00008fc8  st.w r27,0x8[sp]
ram:00008fcc  st.w r28,0x4[sp]
ram:00008fd0  st.w r29,0x0[sp]
ram:00008fd4  mov r6,r29
ram:00008fd6  mov r7,r27
ram:00008fd8  mov 0x0,r28
ram:00008fda  movhi 0x104,r0,r17
ram:00008fde  ld.bu 0x6262[r17],r17
ram:00008fe2  cmp r0,r17
ram:00008fe4  bne 0x00009084
ram:00008fe6  jarl 0x000ad284,lp
ram:00008fea  mov r29,r6
ram:00008fec  jarl 0x00008f2c,lp
ram:00008ff0  cmp r0,r10
ram:00008ff2  be 0x0000907e
ram:00008ff4  mov r29,r15
ram:00008ff6  shl 0x3,r15
ram:00008ff8  mov r15,r16
ram:00008ffa  mov 0x1002ab0,r13
ram:00009000  mov r16,r14
ram:00009002  add r13,r14
ram:00009004  ld.w 0x0[r14],r12
ram:00009008  movhi 0x100,r0,r11
ram:0000900c  ld.w 0x2aa0[r11],r11
ram:00009010  or r11,r12
ram:00009012  st.w r12,0x0[r14]
ram:00009016  mov r27,r6
ram:00009018  mov 0x0,r7
ram:0000901a  jarl 0x00008e38,lp
ram:0000901e  mov 0x6,r6
ram:00009020  jarl 0x00008caa,lp
ram:00009024  mov r29,r17
ram:00009026  shl 0x3,r17
ram:00009028  mov r17,r10
ram:0000902a  mov 0x1002ab0,r15
ram:00009030  mov r10,r16
ram:00009032  add r15,r16
ram:00009034  movhi 0x100,r0,r14
ram:00009038  ld.w 0x2aa0[r14],r14
ram:0000903c  ld.w 0x0[r16],r13
ram:00009040  and r13,r14
ram:00009042  cmp r0,r14
ram:00009044  be 0x0000906c
ram:00009046  movhi 0x100,r0,r11
ram:0000904a  ld.w 0x2aa0[r11],r11
ram:0000904e  not r11,r12
ram:00009050  mov r29,r17
ram:00009052  shl 0x3,r17
ram:00009054  mov r17,r10
ram:00009056  mov 0x1002ab0,r15
ram:0000905c  mov r10,r16
ram:0000905e  add r15,r16
ram:00009060  ld.w 0x0[r16],r14
ram:00009064  and r12,r14
ram:00009066  st.w r14,0x0[r16]
ram:0000906a  mov 0x7,r28
ram:0000906c  LAB_ram_0000906c: cmp r0,r27
ram:0000906e  be 0x00009086
ram:00009070  movhi 0x104,r0,r6
ram:00009074  ld.w 0x5700[r6],r6
ram:00009078  jarl 0x00008efe,lp
ram:0000907c  br 0x00009086
ram:0000907e  LAB_ram_0000907e: jarl 0x00008a18,lp
ram:00009082  br 0x00009086
ram:00009084  LAB_ram_00009084: mov 0xf,r28
ram:00009086  LAB_ram_00009086: mov r28,r11
ram:00009088  mov r11,r10
ram:0000908a  ld.w 0xc[sp],lp
ram:0000908e  ld.w 0x0[sp],r29
ram:00009092  ld.w 0x4[sp],r28
ram:00009096  ld.w 0x8[sp],r27
ram:0000909a  addi 0x10,sp,sp
ram:0000909e  jmp [lp]
*/

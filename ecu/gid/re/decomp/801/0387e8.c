// FUN_ram_000387e8 @ ram:000387e8  (278 bytes)

undefined4 FUN_ram_000387e8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_ram_000383fa(&DAT_ram_01045a5c + param_1 * 8);
  if (iVar1 == 0) {
    *param_2 = 0;
    uVar3 = 2;
  }
  else {
    iVar1 = FUN_ram_00038b4c(iVar1);
    if (iVar1 == 0) {
      *param_2 = 0;
      uVar3 = 3;
    }
    else {
      iVar1 = FUN_ram_000382f8(&DAT_ram_01045a5c + param_1 * 8);
      *param_2 = iVar1;
      *(undefined4 *)(*param_2 + 0xc) = 0;
      *(undefined4 *)(*param_2 + 8) = 0;
      *(undefined4 *)(*param_2 + 0x10) = 0;
      iVar1 = FUN_ram_000383fa(&DAT_ram_01045a5c + param_1 * 8);
      while ((iVar1 != 0 && (iVar2 = FUN_ram_00038b4c(iVar1), iVar2 != 0))) {
        *(undefined4 *)(iVar1 + 0x10) = 2;
        uVar3 = 4;
        iVar1 = FUN_ram_00038428(&DAT_ram_01045a5c + param_1 * 8,iVar1);
      }
      if (iVar1 != 0) {
        iVar2 = FUN_ram_00038b84();
        FUN_ram_00008e38(*(int *)(iVar1 + 0xc) - (iVar2 - *(int *)(iVar1 + 8)),0);
      }
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000387e8  addi -0x14,sp,sp
ram:000387ec  st.w lp,0x10[sp]
ram:000387f0  st.w r26,0xc[sp]
ram:000387f4  st.w r27,0x8[sp]
ram:000387f8  st.w r28,0x4[sp]
ram:000387fc  st.w r29,0x0[sp]
ram:00038800  mov r6,r27
ram:00038802  mov r7,r28
ram:00038804  mov 0x0,r26
ram:00038806  mov r27,r16
ram:00038808  shl 0x3,r16
ram:0003880a  mov r16,r17
ram:0003880c  mov 0x1045a5c,r14
ram:00038812  mov r17,r15
ram:00038814  add r14,r15
ram:00038816  mov r15,r6
ram:00038818  jarl 0x000383fa,lp
ram:0003881c  mov r10,r11
ram:0003881e  mov r11,r29
ram:00038820  cmp r0,r29
ram:00038822  bne 0x0003882c
ram:00038824  st.w r0,0x0[r28]
ram:00038828  mov 0x2,r11
ram:0003882a  br 0x000388e2
ram:0003882c  LAB_ram_0003882c: mov r29,r6
ram:0003882e  jarl 0x00038b4c,lp
ram:00038832  mov r10,r11
ram:00038834  cmp r0,r11
ram:00038836  be 0x00038886
ram:00038838  mov r27,r12
ram:0003883a  shl 0x3,r12
ram:0003883c  mov r12,r13
ram:0003883e  mov 0x1045a5c,r10
ram:00038844  mov r13,r11
ram:00038846  add r10,r11
ram:00038848  mov r11,r6
ram:0003884a  jarl 0x000382f8,lp
ram:0003884e  st.w r10,0x0[r28]
ram:00038852  ld.w 0x0[r28],r17
ram:00038856  st.w r0,0xc[r17]
ram:0003885a  ld.w 0x0[r28],r16
ram:0003885e  st.w r0,0x8[r16]
ram:00038862  ld.w 0x0[r28],r15
ram:00038866  st.w r0,0x10[r15]
ram:0003886a  mov r27,r13
ram:0003886c  shl 0x3,r13
ram:0003886e  mov r13,r14
ram:00038870  mov 0x1045a5c,r11
ram:00038876  mov r14,r12
ram:00038878  add r11,r12
ram:0003887a  mov r12,r6
ram:0003887c  jarl 0x000383fa,lp
ram:00038880  mov r10,r11
ram:00038882  mov r11,r29
ram:00038884  br 0x000388b2
ram:00038886  LAB_ram_00038886: st.w r0,0x0[r28]
ram:0003888a  mov 0x3,r11
ram:0003888c  br 0x000388e2
ram:0003888e  LAB_ram_0003888e: mov 0x2,r10
ram:00038890  st.w r10,0x10[r29]
ram:00038894  mov 0x4,r26
ram:00038896  mov r27,r16
ram:00038898  shl 0x3,r16
ram:0003889a  mov r16,r17
ram:0003889c  mov 0x1045a5c,r14
ram:000388a2  mov r17,r15
ram:000388a4  add r14,r15
ram:000388a6  mov r15,r6
ram:000388a8  mov r29,r7
ram:000388aa  jarl 0x00038428,lp
ram:000388ae  mov r10,r11
ram:000388b0  mov r11,r29
ram:000388b2  LAB_ram_000388b2: cmp r0,r29
ram:000388b4  bne 0x000388b8
ram:000388b6  br 0x000388c4
ram:000388b8  LAB_ram_000388b8: mov r29,r6
ram:000388ba  jarl 0x00038b4c,lp
ram:000388be  mov r10,r11
ram:000388c0  cmp r0,r11
ram:000388c2  bne 0x0003888e
ram:000388c4  LAB_ram_000388c4: cmp r0,r29
ram:000388c6  be 0x000388e0
ram:000388c8  jarl 0x00038b84,lp
ram:000388cc  ld.w 0x8[r29],r11
ram:000388d0  sub r11,r10
ram:000388d2  ld.w 0xc[r29],r11
ram:000388d6  sub r10,r11
ram:000388d8  mov r11,r6
ram:000388da  mov 0x0,r7
ram:000388dc  jarl 0x00008e38,lp
ram:000388e0  LAB_ram_000388e0: mov r26,r11
ram:000388e2  LAB_ram_000388e2: mov r11,r10
ram:000388e4  ld.w 0x10[sp],lp
ram:000388e8  ld.w 0x0[sp],r29
ram:000388ec  ld.w 0x4[sp],r28
ram:000388f0  ld.w 0x8[sp],r27
ram:000388f4  ld.w 0xc[sp],r26
ram:000388f8  addi 0x14,sp,sp
ram:000388fc  jmp [lp]
*/

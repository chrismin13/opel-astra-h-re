// FUN_ram_00052fcc @ ram:00052fcc  (250 bytes)

undefined4 FUN_ram_00052fcc(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  param_2 = param_2 & 0xff;
  uVar3 = param_3 & 0xff;
  if ((param_3 & 0x80) == 0) {
    if (uVar3 < 0x36) {
      iVar1 = FUN_ram_00052a3e(param_1,param_2);
      uVar2 = 0;
      if (iVar1 == 0) {
        do {
          iVar1 = uVar2 * 2;
          if ((*(ushort *)(iVar1 + param_1 + 0x3260) == param_2) ||
             (*(short *)(iVar1 + param_1 + 0x3260) == 0)) {
            *(short *)(iVar1 + param_1 + 0x3260) = (short)param_2;
            return *(undefined4 *)((uVar3 + uVar2 * 0x35) * 4 + param_1 + 0x2f10);
          }
          uVar2 = uVar2 + 1 & 0xff;
        } while (uVar2 < 3);
      }
      else {
        iVar1 = FUN_ram_0006ebba();
        if ((((-1 < iVar1 << 0x18) || (-1 < iVar1 << 0x16)) || (param_2 != 7)) || (5 < uVar3 - 0x30)
           ) {
          return *(undefined4 *)((uVar3 + param_2 * 0x35) * 4 + param_1 + 0x2378);
        }
      }
    }
  }
  else {
    param_3 = param_3 & 0x7f;
    if (((param_3 < 0x35) &&
        ((((param_3 != 0x10 && (param_3 != 0x11)) && (param_3 != 0x12)) || (param_2 == 3)))) &&
       ((((param_3 != 0x23 && (param_3 != 0x24)) && (param_3 != 0x25)) || (param_2 == 10)))) {
      return *(undefined4 *)(param_3 * 4 + param_1 + 0x318c);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:00052fcc  add -0x10,sp
ram:00052fce  st.w lp,0xc[sp]
ram:00052fd2  st.w r27,0x8[sp]
ram:00052fd6  st.w r28,0x4[sp]
ram:00052fda  st.w r29,0x0[sp]
ram:00052fde  mov r6,r27
ram:00052fe0  mov r7,r28
ram:00052fe2  zxb r28
ram:00052fe4  mov r8,r29
ram:00052fe6  zxb r29
ram:00052fe8  andi 0x80,r29,r17
ram:00052fec  bne 0x0005306e
ram:00052fee  addi -0x36,r29,r0
ram:00052ff2  bc 0x000530ae
ram:00052ff4  mov r27,r6
ram:00052ff6  mov r28,r7
ram:00052ff8  jarl 0x00052a3e,lp
ram:00052ffc  mov r10,r13
ram:00052ffe  cmp r0,r13
ram:00053000  be 0x00053032
ram:00053002  jarl 0x0006ebba,lp
ram:00053006  mov r10,r15
ram:00053008  mov r15,r16
ram:0005300a  shl 0x18,r16
ram:0005300c  shr 0x1f,r16
ram:0005300e  be 0x00053022
ram:00053010  shl 0x16,r15
ram:00053012  shr 0x1f,r15
ram:00053014  be 0x00053022
ram:00053016  cmp 0x7,r28
ram:00053018  bne 0x00053022
ram:0005301a  addi -0x30,r29,r13
ram:0005301e  cmp 0x6,r13
ram:00053020  bc 0x000530ae
ram:00053022  LAB_ram_00053022: mulhi 0x35,r28,r12
ram:00053026  add r12,r29
ram:00053028  shl 0x2,r29
ram:0005302a  add r27,r29
ram:0005302c  ld.w 0x2378[r29],r10
ram:00053030  br 0x000530b0
ram:00053032  LAB_ram_00053032: mov r13,r9
ram:00053034  shl 0x1,r9
ram:00053036  mov r9,r12
ram:00053038  add r27,r12
ram:0005303a  ld.hu 0x3260[r12],r10
ram:0005303e  cmp r28,r10
ram:00053040  be 0x0005304e
ram:00053042  mov r9,r16
ram:00053044  add r27,r16
ram:00053046  ld.hu 0x3260[r16],r14
ram:0005304a  cmp r0,r14
ram:0005304c  bne 0x00053064
ram:0005304e  LAB_ram_0005304e: mulhi 0x35,r13,r11
ram:00053052  add r27,r9
ram:00053054  st.h r28,0x3260[r9]
ram:00053058  add r11,r29
ram:0005305a  shl 0x2,r29
ram:0005305c  add r27,r29
ram:0005305e  ld.w 0x2f10[r29],r10
ram:00053062  br 0x000530b0
ram:00053064  LAB_ram_00053064: add 0x1,r13
ram:00053066  zxb r13
ram:00053068  cmp 0x3,r13
ram:0005306a  bc 0x00053032
ram:0005306c  br 0x000530ae
ram:0005306e  LAB_ram_0005306e: andi 0x7f,r29,r29
ram:00053072  addi -0x35,r29,r0
ram:00053076  bc 0x000530ae
ram:00053078  addi -0x10,r29,r0
ram:0005307c  be 0x0005308a
ram:0005307e  addi -0x11,r29,r0
ram:00053082  be 0x0005308a
ram:00053084  addi -0x12,r29,r0
ram:00053088  bne 0x0005308e
ram:0005308a  LAB_ram_0005308a: cmp 0x3,r28
ram:0005308c  bne 0x000530ae
ram:0005308e  LAB_ram_0005308e: addi -0x23,r29,r0
ram:00053092  be 0x000530a0
ram:00053094  addi -0x24,r29,r0
ram:00053098  be 0x000530a0
ram:0005309a  addi -0x25,r29,r0
ram:0005309e  bne 0x000530a4
ram:000530a0  LAB_ram_000530a0: cmp 0xa,r28
ram:000530a2  bne 0x000530ae
ram:000530a4  LAB_ram_000530a4: shl 0x2,r29
ram:000530a6  add r27,r29
ram:000530a8  ld.w 0x318c[r29],r10
ram:000530ac  br 0x000530b0
ram:000530ae  LAB_ram_000530ae: mov 0x0,r10
ram:000530b0  LAB_ram_000530b0: ld.w 0x8[sp],r27
ram:000530b4  ld.w 0x4[sp],r28
ram:000530b8  ld.w 0x0[sp],r29
ram:000530bc  ld.w 0xc[sp],lp
ram:000530c0  addi 0x10,sp,sp
ram:000530c4  jmp [lp]
*/

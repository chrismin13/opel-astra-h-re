// FUN_ram_00053006 @ ram:00053006  (250 bytes)

undefined4 FUN_ram_00053006(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  param_2 = param_2 & 0xff;
  uVar3 = param_3 & 0xff;
  if ((param_3 & 0x80) == 0) {
    if (uVar3 < 0x36) {
      iVar1 = FUN_ram_00052a78(param_1,param_2);
      uVar2 = 0;
      if (iVar1 == 0) {
        do {
          iVar1 = uVar2 * 2;
          if ((*(ushort *)(iVar1 + param_1 + 0x338c) == param_2) ||
             (*(short *)(iVar1 + param_1 + 0x338c) == 0)) {
            *(short *)(iVar1 + param_1 + 0x338c) = (short)param_2;
            return *(undefined4 *)((uVar3 + uVar2 * 0x35) * 4 + param_1 + 0x303c);
          }
          uVar2 = uVar2 + 1 & 0xff;
        } while (uVar2 < 3);
      }
      else {
        iVar1 = FUN_ram_0006ec76();
        if ((((-1 < iVar1 << 0x18) || (-1 < iVar1 << 0x16)) || (param_2 != 7)) || (5 < uVar3 - 0x30)
           ) {
          return *(undefined4 *)((uVar3 + param_2 * 0x35) * 4 + param_1 + 0x24a4);
        }
      }
    }
  }
  else {
    param_3 = param_3 & 0x7f;
    if (((param_3 < 0x35) &&
        ((((param_3 != 0x10 && (param_3 != 0x11)) && (param_3 != 0x12)) || (param_2 == 3)))) &&
       ((((param_3 != 0x23 && (param_3 != 0x24)) && (param_3 != 0x25)) || (param_2 == 10)))) {
      return *(undefined4 *)(param_3 * 4 + param_1 + 0x32b8);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:00053006  add -0x10,sp
ram:00053008  st.w lp,0xc[sp]
ram:0005300c  st.w r27,0x8[sp]
ram:00053010  st.w r28,0x4[sp]
ram:00053014  st.w r29,0x0[sp]
ram:00053018  mov r6,r27
ram:0005301a  mov r7,r28
ram:0005301c  zxb r28
ram:0005301e  mov r8,r29
ram:00053020  zxb r29
ram:00053022  andi 0x80,r29,r17
ram:00053026  bne 0x000530a8
ram:00053028  addi -0x36,r29,r0
ram:0005302c  bc 0x000530e8
ram:0005302e  mov r27,r6
ram:00053030  mov r28,r7
ram:00053032  jarl 0x00052a78,lp
ram:00053036  mov r10,r13
ram:00053038  cmp r0,r13
ram:0005303a  be 0x0005306c
ram:0005303c  jarl 0x0006ec76,lp
ram:00053040  mov r10,r15
ram:00053042  mov r15,r16
ram:00053044  shl 0x18,r16
ram:00053046  shr 0x1f,r16
ram:00053048  be 0x0005305c
ram:0005304a  shl 0x16,r15
ram:0005304c  shr 0x1f,r15
ram:0005304e  be 0x0005305c
ram:00053050  cmp 0x7,r28
ram:00053052  bne 0x0005305c
ram:00053054  addi -0x30,r29,r13
ram:00053058  cmp 0x6,r13
ram:0005305a  bc 0x000530e8
ram:0005305c  LAB_ram_0005305c: mulhi 0x35,r28,r12
ram:00053060  add r12,r29
ram:00053062  shl 0x2,r29
ram:00053064  add r27,r29
ram:00053066  ld.w 0x24a4[r29],r10
ram:0005306a  br 0x000530ea
ram:0005306c  LAB_ram_0005306c: mov r13,r9
ram:0005306e  shl 0x1,r9
ram:00053070  mov r9,r12
ram:00053072  add r27,r12
ram:00053074  ld.hu 0x338c[r12],r10
ram:00053078  cmp r28,r10
ram:0005307a  be 0x00053088
ram:0005307c  mov r9,r16
ram:0005307e  add r27,r16
ram:00053080  ld.hu 0x338c[r16],r14
ram:00053084  cmp r0,r14
ram:00053086  bne 0x0005309e
ram:00053088  LAB_ram_00053088: mulhi 0x35,r13,r11
ram:0005308c  add r27,r9
ram:0005308e  st.h r28,0x338c[r9]
ram:00053092  add r11,r29
ram:00053094  shl 0x2,r29
ram:00053096  add r27,r29
ram:00053098  ld.w 0x303c[r29],r10
ram:0005309c  br 0x000530ea
ram:0005309e  LAB_ram_0005309e: add 0x1,r13
ram:000530a0  zxb r13
ram:000530a2  cmp 0x3,r13
ram:000530a4  bc 0x0005306c
ram:000530a6  br 0x000530e8
ram:000530a8  LAB_ram_000530a8: andi 0x7f,r29,r29
ram:000530ac  addi -0x35,r29,r0
ram:000530b0  bc 0x000530e8
ram:000530b2  addi -0x10,r29,r0
ram:000530b6  be 0x000530c4
ram:000530b8  addi -0x11,r29,r0
ram:000530bc  be 0x000530c4
ram:000530be  addi -0x12,r29,r0
ram:000530c2  bne 0x000530c8
ram:000530c4  LAB_ram_000530c4: cmp 0x3,r28
ram:000530c6  bne 0x000530e8
ram:000530c8  LAB_ram_000530c8: addi -0x23,r29,r0
ram:000530cc  be 0x000530da
ram:000530ce  addi -0x24,r29,r0
ram:000530d2  be 0x000530da
ram:000530d4  addi -0x25,r29,r0
ram:000530d8  bne 0x000530de
ram:000530da  LAB_ram_000530da: cmp 0xa,r28
ram:000530dc  bne 0x000530e8
ram:000530de  LAB_ram_000530de: shl 0x2,r29
ram:000530e0  add r27,r29
ram:000530e2  ld.w 0x32b8[r29],r10
ram:000530e6  br 0x000530ea
ram:000530e8  LAB_ram_000530e8: mov 0x0,r10
ram:000530ea  LAB_ram_000530ea: ld.w 0x8[sp],r27
ram:000530ee  ld.w 0x4[sp],r28
ram:000530f2  ld.w 0x0[sp],r29
ram:000530f6  ld.w 0xc[sp],lp
ram:000530fa  addi 0x10,sp,sp
ram:000530fe  jmp [lp]
*/

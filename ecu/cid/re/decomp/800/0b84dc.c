// heap_grow @ ram:000b84dc  (256 bytes)

/* More memory from sbrk, 2 kB steps */

int heap_grow(uint param_1,int param_2)

{
  int unaff_gp;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(unaff_gp + 0x4bdc0) == 0) {
    *(undefined4 *)(unaff_gp + 0x4bdc0) = 0x800;
  }
  uVar4 = ~(*(int *)(unaff_gp + 0x4bdc0) - 1U) & *(int *)(unaff_gp + 0x4bdc0) + param_1 + 7;
  if ((-1 < (int)uVar4) && (param_1 <= uVar4)) {
    uVar2 = sbrk(uVar4);
    if (uVar2 != 0xffffffff) {
LAB_ram_000b8558:
      iVar1 = 0;
      if ((uVar2 & 7) != 0) {
        iVar1 = 8 - (uVar2 & 7);
      }
      if (*(uint *)(unaff_gp + 0x4bdbc) == uVar2) {
        *(uint *)(unaff_gp + 0x4bdbc) = uVar4 + uVar2;
        iVar3 = iVar1 + uVar2;
      }
      else {
        if ((*(uint *)(unaff_gp + 0x4bdb8) == 0) || (uVar2 < *(uint *)(unaff_gp + 0x4bdb8))) {
          *(uint *)(unaff_gp + 0x4bdb8) = uVar2;
        }
        if ((*(uint *)(unaff_gp + 0x4bdbc) == 0) || (*(uint *)(unaff_gp + 0x4bdbc) < uVar4 + uVar2))
        {
          *(uint *)(unaff_gp + 0x4bdbc) = uVar4 + uVar2;
        }
        iVar3 = iVar1 + uVar2 + 8;
        uVar4 = uVar4 - (iVar1 + 8);
      }
      *(uint *)(iVar3 + -4) = uVar4 + 7 & 0xfffffff8;
      heap_free(iVar3);
      return iVar3;
    }
    if (param_2 != 0) {
      uVar4 = param_1 + 8 & 0xfffffff8;
      uVar2 = sbrk(uVar4);
      if (uVar2 != 0xffffffff) goto LAB_ram_000b8558;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:000b84dc  addi -0x18,sp,sp
ram:000b84e0  st.w lp,0x14[sp]
ram:000b84e4  st.w r28,0x10[sp]
ram:000b84e8  st.w r25,0xc[sp]
ram:000b84ec  st.w r26,0x8[sp]
ram:000b84f0  st.w r29,0x0[sp]
ram:000b84f4  st.w r27,0x4[sp]
ram:000b84f8  movhi 0x5,gp,r27
ram:000b84fc  movea -0x4264,r27,r27
ram:000b8500  ld.w 0x24[r27],r12
ram:000b8504  mov r6,r29
ram:000b8506  mov r7,r25
ram:000b8508  addi 0x10,sp,r28
ram:000b850c  cmp r0,r12
ram:000b850e  bne 0x000b8518
ram:000b8510  movea 0x800,r0,r6
ram:000b8514  st.w r6,0x24[r27]
ram:000b8518  LAB_ram_000b8518: ld.w 0x24[r27],r6
ram:000b851c  mov r29,r26
ram:000b851e  mov r6,r11
ram:000b8520  add r29,r11
ram:000b8522  add 0x7,r11
ram:000b8524  add -0x1,r6
ram:000b8526  not r6,r29
ram:000b8528  and r11,r29
ram:000b852a  bn 0x000b8554
ram:000b852c  cmp r26,r29
ram:000b852e  bc 0x000b8554
ram:000b8530  mov r29,r6
ram:000b8532  jarl 0x000ba33a,lp
ram:000b8536  mov r10,r7
ram:000b8538  cmp -0x1,r7
ram:000b853a  bne 0x000b8558
ram:000b853c  cmp r0,r25
ram:000b853e  be 0x000b8554
ram:000b8540  addi 0x8,r26,r29
ram:000b8544  mov -0x8,r12
ram:000b8546  and r12,r29
ram:000b8548  mov r29,r6
ram:000b854a  jarl 0x000ba33a,lp
ram:000b854e  mov r10,r7
ram:000b8550  cmp -0x1,r7
ram:000b8552  bne 0x000b8558
ram:000b8554  LAB_ram_000b8554: mov 0x0,r10
ram:000b8556  br 0x000b85be
ram:000b8558  LAB_ram_000b8558: andi 0x7,r7,r9
ram:000b855c  be 0x000b8562
ram:000b855e  mov 0x8,r6
ram:000b8560  subr r6,r9
ram:000b8562  LAB_ram_000b8562: ld.w 0x20[r27],r10
ram:000b8566  cmp r7,r10
ram:000b8568  bne 0x000b8578
ram:000b856a  mov r29,r6
ram:000b856c  add r7,r6
ram:000b856e  st.w r6,0x20[r27]
ram:000b8572  mov r9,r27
ram:000b8574  add r7,r27
ram:000b8576  br 0x000b85ac
ram:000b8578  LAB_ram_000b8578: ld.w 0x1c[r27],r6
ram:000b857c  cmp r0,r6
ram:000b857e  be 0x000b8584
ram:000b8580  cmp r6,r7
ram:000b8582  bnc 0x000b8588
ram:000b8584  LAB_ram_000b8584: st.w r7,0x1c[r27]
ram:000b8588  LAB_ram_000b8588: ld.w 0x20[r27],r6
ram:000b858c  cmp r0,r6
ram:000b858e  be 0x000b8598
ram:000b8590  mov r29,r8
ram:000b8592  add r7,r8
ram:000b8594  cmp r8,r6
ram:000b8596  bnc 0x000b85a0
ram:000b8598  LAB_ram_000b8598: mov r29,r6
ram:000b859a  add r7,r6
ram:000b859c  st.w r6,0x20[r27]
ram:000b85a0  LAB_ram_000b85a0: mov r9,r6
ram:000b85a2  add r7,r6
ram:000b85a4  addi 0x8,r6,r27
ram:000b85a8  add 0x8,r9
ram:000b85aa  sub r9,r29
ram:000b85ac  LAB_ram_000b85ac: add 0x7,r29
ram:000b85ae  mov -0x8,r10
ram:000b85b0  and r10,r29
ram:000b85b2  st.w r29,-0x4[r27]
ram:000b85b6  mov r27,r6
ram:000b85b8  jarl 0x000b83d6,lp
ram:000b85bc  mov r27,r10
ram:000b85be  LAB_ram_000b85be: ld.w 0xc[sp],r25
ram:000b85c2  ld.w 0x8[sp],r26
ram:000b85c6  ld.w 0x4[sp],r27
ram:000b85ca  ld.w 0x0[sp],r29
ram:000b85ce  ld.w 0x14[sp],lp
ram:000b85d2  ld.w 0x10[sp],r28
ram:000b85d6  addi 0x18,sp,sp
ram:000b85da  jmp [lp]
*/

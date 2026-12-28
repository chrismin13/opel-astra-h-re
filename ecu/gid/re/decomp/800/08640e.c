// FUN_ram_0008640e @ ram:0008640e  (264 bytes)

void FUN_ram_0008640e(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [16];
  
  uVar1 = FUN_ram_00086256(auStack_18,*(short *)(param_1 + 0x18) * 0xc + 0x10347d0);
  if (*(int *)(param_1 + 4) == 0) {
    FUN_ram_0002ee84("assert failed line %d ",0x11a);
  }
  else {
    FUN_ram_00086f4c(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 0x18),auStack_18,uVar1);
    if (*(int *)(param_1 + 4) == 0) {
      FUN_ram_0002ee84("assert failed line %d ",0x11d);
    }
    else {
      uVar1 = FUN_ram_0009e864();
      iVar2 = FUN_ram_0009e938(uVar1);
      if (iVar2 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
             *(undefined1 *)(&PTR_FUN_ram_00086552_ram_000d7d58 + (uint)*param_1 * 2);
      }
      else {
        iVar2 = 0;
        if ((*param_1 < 0x24) || (0x27 < *param_1)) {
          if ((0x28 < *param_1) && (*param_1 < 0x2d)) {
            iVar2 = 10;
          }
        }
        else {
          iVar2 = 0xb;
        }
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
             *(undefined1 *)(&PTR_FUN_ram_00086552_ram_000d7d58 + (iVar2 + (uint)*param_1) * 2);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008640e  addi -0x18,sp,sp
ram:00086412  st.w lp,0x14[sp]
ram:00086416  st.w r29,0x10[sp]
ram:0008641a  mov r6,r29
ram:0008641c  ld.h 0x18[r29],r17
ram:00086420  mulhi 0xc,r17,r16
ram:00086424  mov 0x10347d0,r14
ram:0008642a  mov r16,r15
ram:0008642c  add r14,r15
ram:0008642e  mov r15,r7
ram:00086430  movea 0x0,sp,r6
ram:00086434  jarl 0x00086256,lp
ram:00086438  mov r10,r11
ram:0008643a  ld.w 0x4[r29],r10
ram:0008643e  cmp r0,r10
ram:00086440  bne 0x00086452
ram:00086442  mov 0xd7ccc,r6
ram:00086448  movea 0x11a,r0,r7
ram:0008644c  jarl 0x0002ee84,lp
ram:00086450  br 0x00086508
ram:00086452  LAB_ram_00086452: mov r10,r6
ram:00086454  ld.w 0x18[r29],r7
ram:00086458  mov r11,r13
ram:0008645a  mov r13,r9
ram:0008645c  movea 0x0,sp,r8
ram:00086460  jarl 0x00086f4c,lp
ram:00086464  ld.w 0x4[r29],r12
ram:00086468  cmp r0,r12
ram:0008646a  bne 0x0008647c
ram:0008646c  mov 0xd7ccc,r6
ram:00086472  movea 0x11d,r0,r7
ram:00086476  jarl 0x0002ee84,lp
ram:0008647a  br 0x00086508
ram:0008647c  LAB_ram_0008647c: jarl 0x0009e864,lp
ram:00086480  mov r10,r6
ram:00086482  jarl 0x0009e938,lp
ram:00086486  cmp r0,r10
ram:00086488  bne 0x000864b0
ram:0008648a  ld.w 0x4[r29],r12
ram:0008648e  mov 0xd7d5c,r10
ram:00086494  addi -0x8,r10,r11
ram:00086498  ld.bu 0x0[r29],r15
ram:0008649c  mov r15,r16
ram:0008649e  shl 0x3,r16
ram:000864a0  mov r16,r17
ram:000864a2  mov r17,r14
ram:000864a4  add r11,r14
ram:000864a6  ld.bu 0x4[r14],r10
ram:000864aa  st.b r10,0x3e4[r12]
ram:000864ae  br 0x00086508
ram:000864b0  LAB_ram_000864b0: mov 0x0,r14
ram:000864b2  ld.bu 0x0[r29],r13
ram:000864b6  addi -0x24,r13,r0
ram:000864ba  bnc 0x000864ca
ram:000864bc  ld.bu 0x0[r29],r12
ram:000864c0  addi -0x28,r12,r0
ram:000864c4  bc 0x000864ca
ram:000864c6  mov 0xb,r14
ram:000864c8  br 0x000864e0
ram:000864ca  LAB_ram_000864ca: ld.bu 0x0[r29],r11
ram:000864ce  addi -0x29,r11,r0
ram:000864d2  bnc 0x000864e0
ram:000864d4  ld.bu 0x0[r29],r10
ram:000864d8  addi -0x2d,r10,r0
ram:000864dc  bc 0x000864e0
ram:000864de  mov 0xa,r14
ram:000864e0  LAB_ram_000864e0: ld.w 0x4[r29],r9
ram:000864e4  mov 0xd7d5c,r16
ram:000864ea  addi -0x8,r16,r17
ram:000864ee  ld.bu 0x0[r29],r15
ram:000864f2  mov r14,r13
ram:000864f4  add r15,r13
ram:000864f6  mov r13,r11
ram:000864f8  shl 0x3,r11
ram:000864fa  mov r11,r12
ram:000864fc  mov r12,r10
ram:000864fe  add r17,r10
ram:00086500  ld.bu 0x4[r10],r10
ram:00086504  st.b r10,0x3e4[r9]
ram:00086508  LAB_ram_00086508: ld.w 0x14[sp],lp
ram:0008650c  ld.w 0x10[sp],r29
ram:00086510  addi 0x18,sp,sp
ram:00086514  jmp [lp]
*/

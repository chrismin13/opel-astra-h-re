// FUN_ram_0000d718 @ ram:0000d718  (490 bytes)

void FUN_ram_0000d718(uint param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (uint)(byte)(&DAT_ram_000c21d0)[param_1 & 0xffff];
  (&DAT_ram_01003083)[uVar2 * 4] = (&DAT_ram_01003083)[uVar2 * 4] | 1;
  cVar1 = (&DAT_ram_000c27ed)[uVar2];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar3 = (int)cVar1;
    if (iVar3 < (char)(&DAT_ram_000c27ec)[uVar2]) break;
    if (((&DAT_ram_000c2800)[iVar3] &
        (&DAT_ram_0104621c)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c27f0 + iVar3)]) != 0) {
      (&DAT_ram_010030cc)[iVar3] = (&DAT_ram_010030cc)[iVar3] | 0x20;
      if (((&DAT_ram_010030cc)[iVar3] & 0x10) == 0) {
        FUN_ram_0001159c(uVar2,cVar1);
        (&DAT_ram_010030cc)[iVar3] = (&DAT_ram_010030cc)[iVar3] | 0x10;
      }
      (&DAT_ram_010030cc)[iVar3] = (&DAT_ram_010030cc)[iVar3] & 0x7f;
      if (((&DAT_ram_010030cc)[iVar3] & 4) == 0) {
        (&DAT_ram_010030aa)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c27f0 + iVar3)] =
             (&DAT_ram_010030aa)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c27f0 + iVar3)] &
             ~(&DAT_ram_000c2800)[iVar3];
      }
    }
  }
  if ((&DAT_ram_010030a8)[uVar2] != '\0') {
    cVar1 = (&DAT_ram_000c2811)[uVar2];
    while( true ) {
      cVar1 = cVar1 + -1;
      iVar3 = (int)cVar1;
      if (iVar3 < (char)(&DAT_ram_000c2810)[uVar2]) break;
      (&DAT_ram_010030ad)[iVar3] = (&DAT_ram_010030ad)[iVar3] & ~(&DAT_ram_0104621c)[iVar3];
    }
  }
  (&DAT_ram_01003082)[uVar2 * 4] = (&DAT_ram_01003082)[uVar2 * 4] | 4;
  return;
}


/* ---- disassembly ----
ram:0000d718  add -0xc,sp
ram:0000d71a  st.w lp,0x8[sp]
ram:0000d71e  st.w r28,0x4[sp]
ram:0000d722  st.w r29,0x0[sp]
ram:0000d726  zxh r6
ram:0000d728  mov 0xc21d0,r16
ram:0000d72e  mov r6,r17
ram:0000d730  add r16,r17
ram:0000d732  ld.bu 0x0[r17],r28
ram:0000d736  mov r28,r14
ram:0000d738  shl 0x2,r14
ram:0000d73a  mov r14,r15
ram:0000d73c  mov 0x1003080,r12
ram:0000d742  mov r15,r13
ram:0000d744  add r12,r13
ram:0000d746  set1 0x0,0x3[r13]
ram:0000d74a  addi 0x1,r28,r11
ram:0000d74e  mov 0xc27ec,r17
ram:0000d754  mov r11,r10
ram:0000d756  add r17,r10
ram:0000d758  ld.b 0x0[r10],r16
ram:0000d75c  mov r16,r15
ram:0000d75e  addi -0x1,r15,r14
ram:0000d762  mov r14,r13
ram:0000d764  sxb r13
ram:0000d766  mov r13,r29
ram:0000d768  br 0x0000d854
ram:0000d76a  LAB_ram_0000d76a: mov 0xc27f0,r11
ram:0000d770  mov r29,r10
ram:0000d772  add r11,r10
ram:0000d774  mov r10,r12
ram:0000d776  ld.bu 0x0[r12],r16
ram:0000d77a  mov 0x104621c,r15
ram:0000d780  mov r16,r17
ram:0000d782  add r15,r17
ram:0000d784  ld.bu 0x0[r17],r14
ram:0000d788  mov 0xc2800,r12
ram:0000d78e  mov r29,r11
ram:0000d790  add r12,r11
ram:0000d792  mov r11,r13
ram:0000d794  ld.bu 0x0[r13],r10
ram:0000d798  mov r10,r17
ram:0000d79a  and r14,r17
ram:0000d79c  cmp r0,r17
ram:0000d79e  be 0x0000d850
ram:0000d7a0  mov 0x10030cc,r15
ram:0000d7a6  mov r29,r14
ram:0000d7a8  add r15,r14
ram:0000d7aa  mov r14,r16
ram:0000d7ac  mov r16,r13
ram:0000d7ae  set1 0x5,0x0[r13]
ram:0000d7b2  mov 0x10030cc,r11
ram:0000d7b8  mov r29,r10
ram:0000d7ba  add r11,r10
ram:0000d7bc  mov r10,r12
ram:0000d7be  ld.bu 0x0[r12],r16
ram:0000d7c2  andi 0x10,r16,r17
ram:0000d7c6  cmp r0,r17
ram:0000d7c8  bne 0x0000d7ea
ram:0000d7ca  mov r28,r6
ram:0000d7cc  mov r29,r15
ram:0000d7ce  zxb r15
ram:0000d7d0  mov r15,r14
ram:0000d7d2  mov r14,r7
ram:0000d7d4  jarl 0x0001159c,lp
ram:0000d7d8  mov 0x10030cc,r12
ram:0000d7de  mov r29,r11
ram:0000d7e0  add r12,r11
ram:0000d7e2  mov r11,r13
ram:0000d7e4  mov r13,r10
ram:0000d7e6  set1 0x4,0x0[r10]
ram:0000d7ea  LAB_ram_0000d7ea: mov 0x10030cc,r16
ram:0000d7f0  mov r29,r15
ram:0000d7f2  add r16,r15
ram:0000d7f4  mov r15,r17
ram:0000d7f6  ld.bu 0x0[r17],r14
ram:0000d7fa  andi 0x7f,r14,r14
ram:0000d7fe  st.b r14,0x0[r17]
ram:0000d802  mov 0x10030cc,r12
ram:0000d808  mov r29,r11
ram:0000d80a  add r12,r11
ram:0000d80c  mov r11,r13
ram:0000d80e  ld.bu 0x0[r13],r17
ram:0000d812  andi 0x4,r17,r10
ram:0000d816  cmp r0,r10
ram:0000d818  bne 0x0000d850
ram:0000d81a  mov 0xc2800,r15
ram:0000d820  mov r29,r14
ram:0000d822  add r15,r14
ram:0000d824  mov r14,r16
ram:0000d826  ld.bu 0x0[r16],r13
ram:0000d82a  not r13,r12
ram:0000d82c  mov 0xc27f0,r10
ram:0000d832  mov r29,r17
ram:0000d834  add r10,r17
ram:0000d836  mov r17,r11
ram:0000d838  ld.bu 0x0[r11],r15
ram:0000d83c  mov 0x10030aa,r14
ram:0000d842  mov r15,r16
ram:0000d844  add r14,r16
ram:0000d846  ld.bu 0x0[r16],r13
ram:0000d84a  and r12,r13
ram:0000d84c  st.b r13,0x0[r16]
ram:0000d850  LAB_ram_0000d850: add -0x1,r29
ram:0000d852  sxb r29
ram:0000d854  LAB_ram_0000d854: mov r29,r12
ram:0000d856  mov 0xc27ec,r10
ram:0000d85c  mov r28,r11
ram:0000d85e  add r10,r11
ram:0000d860  ld.b 0x0[r11],r17
ram:0000d864  mov r17,r16
ram:0000d866  cmp r16,r12
ram:0000d868  bge 0x0000d76a
ram:0000d86a  mov 0x10030a8,r14
ram:0000d870  mov r28,r15
ram:0000d872  add r14,r15
ram:0000d874  ld.bu 0x0[r15],r13
ram:0000d878  cmp r0,r13
ram:0000d87a  be 0x0000d8de
ram:0000d87c  addi 0x1,r28,r12
ram:0000d880  mov 0xc2810,r10
ram:0000d886  mov r12,r11
ram:0000d888  add r10,r11
ram:0000d88a  ld.b 0x0[r11],r17
ram:0000d88e  mov r17,r16
ram:0000d890  addi -0x1,r16,r15
ram:0000d894  mov r15,r14
ram:0000d896  sxb r14
ram:0000d898  mov r14,r29
ram:0000d89a  br 0x0000d8c8
ram:0000d89c  LAB_ram_0000d89c: mov 0x104621c,r12
ram:0000d8a2  mov r29,r11
ram:0000d8a4  add r12,r11
ram:0000d8a6  mov r11,r13
ram:0000d8a8  ld.bu 0x0[r13],r10
ram:0000d8ac  not r10,r17
ram:0000d8ae  mov 0x10030ad,r15
ram:0000d8b4  mov r29,r14
ram:0000d8b6  add r15,r14
ram:0000d8b8  mov r14,r16
ram:0000d8ba  ld.bu 0x0[r16],r13
ram:0000d8be  and r17,r13
ram:0000d8c0  st.b r13,0x0[r16]
ram:0000d8c4  add -0x1,r29
ram:0000d8c6  sxb r29
ram:0000d8c8  LAB_ram_0000d8c8: mov r29,r12
ram:0000d8ca  mov 0xc2810,r10
ram:0000d8d0  mov r28,r11
ram:0000d8d2  add r10,r11
ram:0000d8d4  ld.b 0x0[r11],r17
ram:0000d8d8  mov r17,r16
ram:0000d8da  cmp r16,r12
ram:0000d8dc  bge 0x0000d89c
ram:0000d8de  LAB_ram_0000d8de: mov r28,r14
ram:0000d8e0  shl 0x2,r14
ram:0000d8e2  mov r14,r15
ram:0000d8e4  mov 0x1003080,r12
ram:0000d8ea  mov r15,r13
ram:0000d8ec  add r12,r13
ram:0000d8ee  set1 0x2,0x2[r13]
ram:0000d8f2  ld.w 0x8[sp],lp
ram:0000d8f6  ld.w 0x0[sp],r29
ram:0000d8fa  ld.w 0x4[sp],r28
ram:0000d8fe  add 0xc,sp
ram:0000d900  jmp [lp]
*/

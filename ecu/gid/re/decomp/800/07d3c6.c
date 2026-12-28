// FUN_ram_0007d3c6 @ ram:0007d3c6  (306 bytes)

void FUN_ram_0007d3c6(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 auStack_4c [64];
  
  local_4e = DAT_ram_000d54b4;
  local_4d = DAT_ram_000d54b5;
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"Heat-St:");
  FUN_ram_0008baa0(param_2,0,0x10);
  uVar1 = FUN_ram_0004309a();
  if (uVar1 < 2) {
    if (uVar1 != 0) {
      FUN_ram_000bcaae(auStack_4c,"FIRST");
      goto LAB_ram_0007d476;
    }
  }
  else {
    if (uVar1 < 3) {
      FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d54c0);
      goto LAB_ram_0007d476;
    }
    if (uVar1 != 3) {
      if (uVar1 == 4) {
        FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d54d0);
      }
      else {
        FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d54d8);
      }
      goto LAB_ram_0007d476;
    }
  }
  FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d54c8);
LAB_ram_0007d476:
  FUN_ram_0008b94c(param_2,auStack_4c);
  FUN_ram_0008baa0(param_2,1,0x11);
  FUN_ram_0008b94c(param_2,"SCL-MS:");
  FUN_ram_0008bc4c(param_2,0);
  iVar2 = eeprom_read(0x92,&local_4e,2);
  if (iVar2 == 0) {
    FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d54d8);
  }
  else {
    FUN_ram_000bcaae(auStack_4c,"%02X%02X",local_4d,local_4e);
  }
  FUN_ram_0008b94c(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007d3c6  addi -0x50,sp,sp
ram:0007d3ca  st.w lp,0x4c[sp]
ram:0007d3ce  st.w r28,0x48[sp]
ram:0007d3d2  st.w r29,0x44[sp]
ram:0007d3d6  mov r7,r28
ram:0007d3d8  mov 0xd54b4,r17
ram:0007d3de  movea 0x2,sp,r16
ram:0007d3e2  ld.b 0x0[r17],r15
ram:0007d3e6  st.b r15,0x0[r16]
ram:0007d3ea  ld.b 0x1[r17],r14
ram:0007d3ee  st.b r14,0x1[r16]
ram:0007d3f2  movea 0x4,sp,r29
ram:0007d3f6  mov r28,r6
ram:0007d3f8  mov 0x0,r7
ram:0007d3fa  mov 0x0,r8
ram:0007d3fc  jarl 0x0008b59a,lp
ram:0007d400  mov r28,r6
ram:0007d402  mov 0xd54e0,r7
ram:0007d408  jarl 0x0008b94c,lp
ram:0007d40c  mov r28,r6
ram:0007d40e  mov 0x0,r7
ram:0007d410  movea 0x10,r0,r8
ram:0007d414  jarl 0x0008baa0,lp
ram:0007d418  jarl 0x0004309a,lp
ram:0007d41c  cmp 0x2,r10
ram:0007d41e  bnc 0x0007d426
ram:0007d420  cmp 0x1,r10
ram:0007d422  bc 0x0007d44e
ram:0007d424  br 0x0007d432
ram:0007d426  LAB_ram_0007d426: cmp 0x3,r10
ram:0007d428  bc 0x0007d440
ram:0007d42a  be 0x0007d44e
ram:0007d42c  cmp 0x4,r10
ram:0007d42e  be 0x0007d45c
ram:0007d430  br 0x0007d46a
ram:0007d432  LAB_ram_0007d432: mov r29,r6
ram:0007d434  mov 0xd54b8,r7
ram:0007d43a  jarl 0x000bcaae,lp
ram:0007d43e  br 0x0007d476
ram:0007d440  LAB_ram_0007d440: mov r29,r6
ram:0007d442  mov 0xd54c0,r7
ram:0007d448  jarl 0x000bcaae,lp
ram:0007d44c  br 0x0007d476
ram:0007d44e  LAB_ram_0007d44e: mov r29,r6
ram:0007d450  mov 0xd54c8,r7
ram:0007d456  jarl 0x000bcaae,lp
ram:0007d45a  br 0x0007d476
ram:0007d45c  LAB_ram_0007d45c: mov r29,r6
ram:0007d45e  mov 0xd54d0,r7
ram:0007d464  jarl 0x000bcaae,lp
ram:0007d468  br 0x0007d476
ram:0007d46a  LAB_ram_0007d46a: mov r29,r6
ram:0007d46c  mov 0xd54d8,r7
ram:0007d472  jarl 0x000bcaae,lp
ram:0007d476  LAB_ram_0007d476: mov r28,r6
ram:0007d478  mov r29,r7
ram:0007d47a  jarl 0x0008b94c,lp
ram:0007d47e  mov r28,r6
ram:0007d480  mov 0x1,r7
ram:0007d482  movea 0x11,r0,r8
ram:0007d486  jarl 0x0008baa0,lp
ram:0007d48a  mov r28,r6
ram:0007d48c  mov 0xd54ac,r7
ram:0007d492  jarl 0x0008b94c,lp
ram:0007d496  mov r28,r6
ram:0007d498  mov 0x0,r7
ram:0007d49a  jarl 0x0008bc4c,lp
ram:0007d49e  movea 0x92,r0,r6
ram:0007d4a2  movea 0x2,sp,r7
ram:0007d4a6  mov 0x2,r8
ram:0007d4a8  jarl 0x0006aa30,lp
ram:0007d4ac  cmp r0,r10
ram:0007d4ae  be 0x0007d4d2
ram:0007d4b0  mov r29,r6
ram:0007d4b2  movea 0x2,sp,r12
ram:0007d4b6  addi 0x1,r12,r13
ram:0007d4ba  ld.bu 0x0[r13],r11
ram:0007d4be  mov r11,r8
ram:0007d4c0  ld.bu 0x2[sp],r10
ram:0007d4c4  mov r10,r9
ram:0007d4c6  mov 0xd54ec,r7
ram:0007d4cc  jarl 0x000bcaae,lp
ram:0007d4d0  br 0x0007d4de
ram:0007d4d2  LAB_ram_0007d4d2: mov r29,r6
ram:0007d4d4  mov 0xd54d8,r7
ram:0007d4da  jarl 0x000bcaae,lp
ram:0007d4de  LAB_ram_0007d4de: mov r28,r6
ram:0007d4e0  mov r29,r7
ram:0007d4e2  jarl 0x0008b94c,lp
ram:0007d4e6  ld.w 0x4c[sp],lp
ram:0007d4ea  ld.w 0x44[sp],r29
ram:0007d4ee  ld.w 0x48[sp],r28
ram:0007d4f2  addi 0x50,sp,sp
ram:0007d4f6  jmp [lp]
*/

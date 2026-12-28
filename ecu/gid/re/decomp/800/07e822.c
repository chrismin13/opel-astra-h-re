// FUN_ram_0007e822 @ ram:0007e822  (282 bytes)

void FUN_ram_0007e822(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_48 [64];
  
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,&DAT_ram_000d59a0);
  FUN_ram_0008baa0(param_2,0,0xb);
  if (DAT_ram_01003f81 != '\0') {
    iVar1 = FUN_ram_000364fc(&DAT_ram_01003f7c);
    if (iVar1 == 0) {
      FUN_ram_000bcaae(auStack_48,&DAT_ram_000d598c);
    }
    else {
      FUN_ram_000bcaae(auStack_48,"%.2d:%.2d",*(undefined1 *)(iVar1 + 4),*(undefined1 *)(iVar1 + 5))
      ;
    }
    FUN_ram_0008b94c(param_2,auStack_48);
  }
  FUN_ram_0008baa0(param_2,1,0xc);
  FUN_ram_0008b94c(param_2,&DAT_ram_000d59a8);
  FUN_ram_0008baa0(param_2,0,0x14);
  if (DAT_ram_01003f85 == '\0') {
    FUN_ram_0008b94c(param_2,&DAT_ram_000d59b0);
  }
  else {
    FUN_ram_0008b94c(param_2,&DAT_ram_000d5990);
  }
  FUN_ram_0008baa0(param_2,1,0x15);
  FUN_ram_0008b94c(param_2,"Corr:");
  FUN_ram_0008bc4c(param_2,0);
  iVar1 = FUN_ram_000368fa(&DAT_ram_01003f6c);
  if (iVar1 == 0) {
    FUN_ram_0008b94c(param_2,&DAT_ram_000d5994);
  }
  else {
    FUN_ram_0008b94c(param_2,&DAT_ram_000d59b3);
  }
  return;
}


/* ---- disassembly ----
ram:0007e822  addi -0x48,sp,sp
ram:0007e826  st.w lp,0x44[sp]
ram:0007e82a  st.w r29,0x40[sp]
ram:0007e82e  mov r7,r29
ram:0007e830  mov r29,r6
ram:0007e832  mov 0x0,r7
ram:0007e834  mov 0x0,r8
ram:0007e836  jarl 0x0008b59a,lp
ram:0007e83a  mov r29,r6
ram:0007e83c  mov 0xd59a0,r7
ram:0007e842  jarl 0x0008b94c,lp
ram:0007e846  mov r29,r6
ram:0007e848  mov 0x0,r7
ram:0007e84a  mov 0xb,r8
ram:0007e84c  jarl 0x0008baa0,lp
ram:0007e850  movhi 0x100,r0,r17
ram:0007e854  ld.bu 0x3f81[r17],r17
ram:0007e858  cmp r0,r17
ram:0007e85a  be 0x0007e89e
ram:0007e85c  mov 0x1003f7c,r6
ram:0007e862  jarl 0x000364fc,lp
ram:0007e866  cmp r0,r10
ram:0007e868  be 0x0007e886
ram:0007e86a  ld.bu 0x4[r10],r16
ram:0007e86e  mov r16,r8
ram:0007e870  ld.bu 0x5[r10],r15
ram:0007e874  mov r15,r9
ram:0007e876  movea 0x0,sp,r6
ram:0007e87a  mov 0xd59b8,r7
ram:0007e880  jarl 0x000bcaae,lp
ram:0007e884  br 0x0007e894
ram:0007e886  LAB_ram_0007e886: movea 0x0,sp,r6
ram:0007e88a  mov 0xd598c,r7
ram:0007e890  jarl 0x000bcaae,lp
ram:0007e894  LAB_ram_0007e894: mov r29,r6
ram:0007e896  movea 0x0,sp,r7
ram:0007e89a  jarl 0x0008b94c,lp
ram:0007e89e  LAB_ram_0007e89e: mov r29,r6
ram:0007e8a0  mov 0x1,r7
ram:0007e8a2  mov 0xc,r8
ram:0007e8a4  jarl 0x0008baa0,lp
ram:0007e8a8  mov r29,r6
ram:0007e8aa  mov 0xd59a8,r7
ram:0007e8b0  jarl 0x0008b94c,lp
ram:0007e8b4  mov r29,r6
ram:0007e8b6  mov 0x0,r7
ram:0007e8b8  movea 0x14,r0,r8
ram:0007e8bc  jarl 0x0008baa0,lp
ram:0007e8c0  movhi 0x100,r0,r14
ram:0007e8c4  ld.bu 0x3f85[r14],r14
ram:0007e8c8  cmp r0,r14
ram:0007e8ca  be 0x0007e8da
ram:0007e8cc  mov r29,r6
ram:0007e8ce  mov 0xd5990,r7
ram:0007e8d4  jarl 0x0008b94c,lp
ram:0007e8d8  br 0x0007e8e6
ram:0007e8da  LAB_ram_0007e8da: mov r29,r6
ram:0007e8dc  mov 0xd59b0,r7
ram:0007e8e2  jarl 0x0008b94c,lp
ram:0007e8e6  LAB_ram_0007e8e6: mov r29,r6
ram:0007e8e8  mov 0x1,r7
ram:0007e8ea  movea 0x15,r0,r8
ram:0007e8ee  jarl 0x0008baa0,lp
ram:0007e8f2  mov r29,r6
ram:0007e8f4  mov 0xd5998,r7
ram:0007e8fa  jarl 0x0008b94c,lp
ram:0007e8fe  mov r29,r6
ram:0007e900  mov 0x0,r7
ram:0007e902  jarl 0x0008bc4c,lp
ram:0007e906  mov 0x1003f6c,r6
ram:0007e90c  jarl 0x000368fa,lp
ram:0007e910  cmp r0,r10
ram:0007e912  be 0x0007e922
ram:0007e914  mov r29,r6
ram:0007e916  mov 0xd59b3,r7
ram:0007e91c  jarl 0x0008b94c,lp
ram:0007e920  br 0x0007e92e
ram:0007e922  LAB_ram_0007e922: mov r29,r6
ram:0007e924  mov 0xd5994,r7
ram:0007e92a  jarl 0x0008b94c,lp
ram:0007e92e  LAB_ram_0007e92e: ld.w 0x44[sp],lp
ram:0007e932  ld.w 0x40[sp],r29
ram:0007e936  addi 0x48,sp,sp
ram:0007e93a  jmp [lp]
*/
